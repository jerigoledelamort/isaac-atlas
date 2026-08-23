"""
MT19937 — Mersenne Twister 19937 (Isaac variant).

Reconstructed from FUN_006eef60 (generate) and FUN_006eef20 (init)
in isaac-ng.exe (Repentance+).

Isaac uses a **non-standard** MT19937 with custom tempering masks:
    Standard:  0x9D2C5680 / 0xEFC60000
    Isaac:     0xFF3A58AD / 0xFFFFDF8C

All other parameters (N=624, M=397, MATRIX_A=0x9908B0DF, init constant
0x6C078965) match the standard MT19937.

Source of truth: research/rng/rng-architecture.md, research_log entries 0081, 0093.
"""

from __future__ import annotations

# ---------------------------------------------------------------------------
# Constants (confirmed from disassembly)
# ---------------------------------------------------------------------------

#: Size of the state array.
N = 624

#: Twist offset (M=397 in standard MT19937).
M = 397

#: Matrix A (mag01[1]).  Standard MT19937 value.
MATRIX_A = 0x9908B0DF

#: Upper bit mask (highest bit of 32-bit word).
UPPER_MASK = 0x80000000

#: Lower bits mask (all bits except the highest).
LOWER_MASK = 0x7FFFFFFF

#: Tempering mask B (Isaac's custom value, NOT standard 0x9D2C5680).
TEMPERING_MASK_B = 0xFF3A58AD

#: Tempering mask C (Isaac's custom value, NOT standard 0xEFC60000).
TEMPERING_MASK_C = 0xFFFFDF8C

#: Initialization multiplier (knuth MMIX constant, standard MT19937).
INIT_MULT = 0x6C078965

#: 32-bit mask.
_U32 = 0xFFFFFFFF


class MT19937:
    """Mersenne Twister 19937 with Isaac's custom tempering masks.

    Reproduces the global MT19937 generator used as a fallback/source of
    entropy when the XORSHIFT seed is zero (see FUN_009eb880).

    The original implementation uses global state (DAT_00c7ac70, 624 uint32)
    and a global index (DAT_00c34f04).  This class encapsulates that state
    in an instance for testability.

    Note:
        Isaac's MT19937 starts ``index = 1`` after initialization (not
        ``index = N`` as in some standard implementations).  This means
        ``state[0]`` (the raw seed) is never returned directly — the first
        ``generate()`` call returns the tempered ``state[1]``.

    References:
        FUN_006eef20 — state initialization
        FUN_006eef60 — generate (with twist + tempering)
    """

    __slots__ = ("state", "index")

    def __init__(self, seed: int) -> None:
        """Initialize MT19937 with a uint32 seed.

        Reproduces FUN_006eef20::

            state[0] = seed
            state[i] = 0x6C078965 * (state[i-1] ^ (state[i-1] >> 30)) + i
            index = 1
        """
        seed &= _U32
        self.state: list[int] = [0] * N
        self.state[0] = seed
        for i in range(1, N):
            prev = self.state[i - 1]
            self.state[i] = (INIT_MULT * (prev ^ (prev >> 30)) + i) & _U32
        self.index: int = 1

    # ------------------------------------------------------------------
    # Core: twist (state regeneration)
    # ------------------------------------------------------------------

    def _twist(self) -> None:
        """Regenerate the state array (MT19937 "twist" step).

        Reproduces the twist loop in FUN_006eef60::

            for i in range(N):
                y = (state[i] & UPPER_MASK) | (state[(i+1) % N] & LOWER_MASK)
                state[i] = state[(i+M) % N] ^ (y >> 1)
                if y & 1:
                    state[i] ^= MATRIX_A

        The original code expresses ``y`` as
        ``(state[i+1] ^ state[i]) & 0x7FFFFFFF ^ state[i]`` which is
        algebraically equivalent.
        """
        for i in range(N):
            y = (self.state[i] & UPPER_MASK) | (self.state[(i + 1) % N] & LOWER_MASK)
            self.state[i] = self.state[(i + M) % N] ^ (y >> 1)
            if y & 1:
                self.state[i] ^= MATRIX_A
        self.index = 0

    # ------------------------------------------------------------------
    # Core: generate
    # ------------------------------------------------------------------

    def generate(self) -> int:
        """Return the next pseudo-random uint32.

        Reproduces FUN_006eef60 (MT19937 path only — the ``rand()`` fallback
        when ``DAT_00c7ac68`` is set is NOT implemented).

        Algorithm:
            1. If ``index >= N`` (624), run twist.
            2. Read ``state[index]``, increment index.
            3. Apply tempering with Isaac's custom masks.

        Returns:
            Tempered uint32 value.
        """
        if self.index >= N:
            self._twist()

        y = self.state[self.index]
        self.index += 1

        # Tempering (Isaac's custom masks)
        y ^= y >> 11
        y ^= (y << 7) & TEMPERING_MASK_B
        y ^= (y << 15) & TEMPERING_MASK_C
        y ^= y >> 18

        return y & _U32

    # ------------------------------------------------------------------
    # Convenience
    # ------------------------------------------------------------------

    def copy(self) -> "MT19937":
        """Create a deep copy of this generator."""
        clone = MT19937.__new__(MT19937)
        clone.state = list(self.state)
        clone.index = self.index
        return clone
