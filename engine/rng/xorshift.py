"""
XORSHIFT RNG — George Marsaglia's xorshift generator (Isaac variant).

Reconstructed from FUN_009eb880 (initialization) and FUN_006ef890 (step)
in isaac-ng.exe (Repentance+).

Confirmed shift parameters: **3, 23, 25** (not 3, 17, 25 — 0x17 = 23 in
decimal; the earlier documentation confused hex and decimal).

RNG structure (0x5C bytes, confirmed 23.08.2026):

    offset 0x00  type          (uint32, vtable/identifier)
    offset 0x04  initialized   (uint32, ≠0 = ready)
    offset 0x08  seed          (uint32, current state)
    offset 0x0C  shift_a       (uint32, right shift 1 = 3)
    offset 0x10  shift_b       (uint32, left shift = 23)
    offset 0x14  shift_c       (uint32, right shift 2 = 25)
    offset 0x18  buffer[14]    (14 × uint32, warmed-up values)
    offset 0x50  last_value    (uint32, value after 15th step)
    offset 0x54  tree          (std::set, not reproduced)

Source of truth: research/rng/rng-architecture.md, research_log entries 0087-0094.
"""

from __future__ import annotations

from dataclasses import dataclass, field

from .mt19937 import MT19937

# ---------------------------------------------------------------------------
# Constants (confirmed from disassembly)
# ---------------------------------------------------------------------------

#: Default shift parameters set by FUN_009eb880.
DEFAULT_SHIFT_A = 3
DEFAULT_SHIFT_B = 23  # 0x17 in hex — NOT 17
DEFAULT_SHIFT_C = 25  # 0x19 in hex

#: Default seed set by FUN_009e9290 (overwritten before use).
DEFAULT_SEED = 0xAA17414F

#: 32-bit mask.
_U32 = 0xFFFFFFFF


# ---------------------------------------------------------------------------
# Exceptions
# ---------------------------------------------------------------------------

class RNGNotInitializedError(RuntimeError):
    """Raised when step() is called on an uninitialized RNG.

    Corresponds to the crash message "Error: Game Start Seed was not set."
    in FUN_006ef890.
    """


class RNGSeedZeroError(RuntimeError):
    """Raised when step() encounters a zero seed.

    Corresponds to the crash message "RNG Seed is zero!" in FUN_006ef890.
    """


# ---------------------------------------------------------------------------
# XORSHIFT RNG
# ---------------------------------------------------------------------------

@dataclass
class XorShiftRNG:
    """XORSHIFT pseudo-random number generator.

    Faithfully reproduces the RNG structure and behaviour of the game's
    internal RNG objects (e.g. ``Game+0x1BB84``, ``Game_manager+0x4B13C``).

    Lifecycle:
        1. ``initialize(seed)`` — FUN_009eb880: set seed, warm up 14+1 steps.
        2. ``step()``           — FUN_006ef890: one XORSHIFT advance.
        3. ``copy_from(other)`` — FUN_009e9430: overwrite from another RNG.

    Attributes:
        initialized: Non-zero when the RNG is ready (offset 0x04).
        seed:        Current state value (offset 0x08).
        shift_a:     Right shift 1 (offset 0x0C, default 3).
        shift_b:     Left shift (offset 0x10, default 23).
        shift_c:     Right shift 2 (offset 0x14, default 25).
        buffer:      14 warmed-up values (offset 0x18).
        last_value:  Value after 15th warmup step (offset 0x50).
    """

    initialized: int = 0
    seed: int = 0
    shift_a: int = DEFAULT_SHIFT_A
    shift_b: int = DEFAULT_SHIFT_B
    shift_c: int = DEFAULT_SHIFT_C
    buffer: list[int] = field(default_factory=lambda: [0] * 14)
    last_value: int = 0

    # ------------------------------------------------------------------
    # FUN_009eb880 — initialization with warmup
    # ------------------------------------------------------------------

    def initialize(self, seed: int, mt: MT19937 | None = None) -> None:
        """Initialize the RNG with a uint32 seed and warm up.

        Reproduces FUN_009eb880:

            1. If ``seed == 0``, fall back to MT19937 (``max(1, result)``).
            2. Set ``initialized = seed`` (non-zero flag).
            3. Set shifts (3, 23, 25).
            4. Run 14 XORSHIFT steps, storing each in ``buffer[0..13]``.
            5. Run 1 more XORSHIFT step, store in ``last_value``.

        Args:
            seed: uint32 seed value.  If zero, MT19937 is used as fallback.
            mt:   MT19937 instance for zero-seed fallback.  If ``None``,
                  a new ``MT19937(0)`` is created (deterministic but likely
                  not matching the game's global MT state).
        """
        seed &= _U32

        if seed == 0:
            # MT19937 fallback (FUN_006eef60)
            if mt is None:
                mt = MT19937(0)
            result = mt.generate()
            seed = max(1, result)

        self.initialized = seed
        self.seed = seed
        self.shift_a = DEFAULT_SHIFT_A
        self.shift_b = DEFAULT_SHIFT_B
        self.shift_c = DEFAULT_SHIFT_C

        # Warmup: 14 iterations → buffer
        for i in range(14):
            self.seed = self._xorshift(self.seed)
            self.buffer[i] = self.seed

        # 15th step → last_value
        self.seed = self._xorshift(self.seed)
        self.last_value = self.seed

    # ------------------------------------------------------------------
    # FUN_006ef890 — single XORSHIFT step
    # ------------------------------------------------------------------

    def step(self) -> int:
        """Advance the RNG by one XORSHIFT step and return the new value.

        Reproduces FUN_006ef890::

            if not initialized:  error("Game Start Seed was not set.")
            if seed == 0:        error("RNG Seed is zero!")
            x ^= x >> shift_a
            x ^= x << shift_b
            x ^= x >> shift_c
            seed = x
            return x

        Returns:
            The new uint32 seed value.

        Raises:
            RNGNotInitializedError: If ``initialized == 0``.
            RNGSeedZeroError: If ``seed == 0``.
        """
        if self.initialized == 0:
            raise RNGNotInitializedError("Game Start Seed was not set.")
        if self.seed == 0:
            raise RNGSeedZeroError("RNG Seed is zero!")

        self.seed = self._xorshift(self.seed)
        return self.seed

    # ------------------------------------------------------------------
    # FUN_009e9430 — copy from another RNG
    # ------------------------------------------------------------------

    def copy_from(self, other: "XorShiftRNG") -> None:
        """Overwrite this RNG's state from another.

        Reproduces FUN_009e9430 — copies all fields (type, initialized,
        seed, shifts, buffer, last_value).  This is how the manager RNG
        (``Game_manager+0x4B13C``) is propagated to the global RNG
        (``Game+0x1BB84``) before StartSeed generation.
        """
        self.initialized = other.initialized
        self.seed = other.seed
        self.shift_a = other.shift_a
        self.shift_b = other.shift_b
        self.shift_c = other.shift_c
        self.buffer = list(other.buffer)
        self.last_value = other.last_value

    # ------------------------------------------------------------------
    # Core XORSHIFT algorithm
    # ------------------------------------------------------------------

    def _xorshift(self, x: int) -> int:
        """Perform one XORSHIFT transformation on a uint32 value.

        Uses the low 5 bits of each shift parameter (``& 0x1F``), matching
        the disassembly::

            x ^= x >> (shift_a & 0x1F)
            x ^= x << (shift_b & 0x1F)
            x ^= x >> (shift_c & 0x1F)
        """
        x &= _U32
        x ^= (x >> (self.shift_a & 0x1F)) & _U32
        x ^= (x << (self.shift_b & 0x1F)) & _U32
        x ^= (x >> (self.shift_c & 0x1F)) & _U32
        return x & _U32

    # ------------------------------------------------------------------
    # GetStageSeed / StageSeed array (FUN_00738280)
    # ------------------------------------------------------------------

    def get_stage_seed(self, stage: int) -> int:
        """Return the stage seed for ``stage``.

        Reproduces ``FUN_00738280`` (Seeds:GetStageSeed): the stage seeds
        live in the same offset as the warmed-up RNG buffer (0x18) of the
        global RNG (``Game+0x1BB84``), so::

            GetStageSeed(stage) == buffer[stage]

        and, because ``initialize()`` fills ``buffer[i] = xs^(i+1)(seed)``::

            GetStageSeed(stage) == xorshift^(stage+1)(StartSeed)

        Confirmed against a live 14-entry dump for seed ``X7RP F2GK``
        (StartSeed = 0x90B1AD1D) on 25.08.2026: every entry matches
        ``xs^(stage+1)(StartSeed)``.

        Args:
            stage: Stage index (0..13). Values outside 0..13 are clamped,
                   matching the game's clamp to 13.

        Returns:
            The uint32 stage seed.
        """
        index = stage
        if index < 0:
            index = 0
        if index > 13:
            index = 13
        return self.buffer[index]

    # ------------------------------------------------------------------
    # Convenience
    # ------------------------------------------------------------------

    def copy(self) -> "XorShiftRNG":
        """Create a deep copy of this RNG."""
        return XorShiftRNG(
            initialized=self.initialized,
            seed=self.seed,
            shift_a=self.shift_a,
            shift_b=self.shift_b,
            shift_c=self.shift_c,
            buffer=list(self.buffer),
            last_value=self.last_value,
        )

    def is_ready(self) -> bool:
        """Return True if the RNG is initialized and ready for step()."""
        return self.initialized != 0
