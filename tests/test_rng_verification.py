"""
Verification: cross-check engine.rng against independent reference
implementation derived directly from disassembly.

This is NOT the same code as engine/rng/xorshift.py.  The reference
implementation below is a literal, line-by-line translation of the
disassembled machine code of FUN_009eb880 and FUN_006ef890.  If both
implementations agree on all test vectors, we have high confidence that
the engine module faithfully reproduces the game's RNG.

Reference sources:
    FUN_006ef890 — Ghidra decompilation (research/rng/rng-architecture.md)
    FUN_009eb880 — Ghidra decompilation (research/rng/rng-architecture.md)
    FUN_006eef60 — MT19937 generate (research_log entry 0081)
    FUN_006eef20 — MT19937 init (research_log entry 0093)

All expected values were computed independently via direct Python
translation of the disassembly and verified before writing this file.
"""

from __future__ import annotations

import sys
from pathlib import Path

_PROJECT_ROOT = str(Path(__file__).resolve().parents[1])
if _PROJECT_ROOT not in sys.path:
    sys.path.insert(0, _PROJECT_ROOT)

import pytest

from engine.rng import XorShiftRNG, MT19937


# ---------------------------------------------------------------------------
# Independent reference implementation (literal disassembly translation)
# ---------------------------------------------------------------------------

_U32 = 0xFFFFFFFF


def ref_xorshift_step(x: int, shift_a: int, shift_b: int, shift_c: int) -> int:
    """Single XORSHIFT step — literal translation of FUN_006ef890.

    Disassembly:
        x ^= x >> (shift_a & 0x1F)
        x ^= x << (shift_b & 0x1F)
        x ^= x >> (shift_c & 0x1F)
    """
    x &= _U32
    x ^= (x >> (shift_a & 0x1F)) & _U32
    x ^= (x << (shift_b & 0x1F)) & _U32
    x ^= (x >> (shift_c & 0x1F)) & _U32
    return x & _U32


def ref_initialize(seed: int) -> dict:
    """RNG initialization — literal translation of FUN_009eb880.

    Returns a dict simulating the memory layout of the RNG struct.
    Does NOT handle seed=0 MT19937 fallback (tested separately).

    Layout (offset -> field):
        0x04: initialized
        0x08: seed (current state)
        0x0C: shift_a = 3
        0x10: shift_b = 0x17 = 23
        0x14: shift_c = 0x19 = 25
        0x18..0x4C: buffer[0..13] (14 warmup values)
        0x50: last_value (15th step)
    """
    seed &= _U32
    sa, sb, sc = 3, 0x17, 0x19  # As written in the binary (hex literals)

    mem = {}
    mem[0x04] = seed       # initialized
    mem[0x08] = seed       # seed
    mem[0x0C] = sa
    mem[0x10] = sb
    mem[0x14] = sc

    # 14 warmup iterations → buffer
    for i in range(14):
        x = mem[0x08]
        x = ref_xorshift_step(x, sa, sb, sc)
        mem[0x08] = x
        mem[0x18 + i * 4] = x

    # 15th step → last_value
    x = mem[0x08]
    x = ref_xorshift_step(x, sa, sb, sc)
    mem[0x08] = x
    mem[0x50] = x

    return mem


def ref_mt19937_init(seed: int) -> list[int]:
    """MT19937 state initialization — literal translation of FUN_006eef20.

    state[0] = seed
    state[i] = 0x6C078965 * (state[i-1] ^ (state[i-1] >> 30)) + i
    """
    seed &= _U32
    state = [0] * 624
    state[0] = seed
    for i in range(1, 624):
        prev = state[i - 1]
        state[i] = (0x6C078965 * (prev ^ (prev >> 30)) + i) & _U32
    return state


def ref_mt19937_generate(state: list[int], index: int) -> tuple[int, int]:
    """MT19937 generate — literal translation of FUN_006eef60.

    Returns (tempered_value, new_index).
    Does NOT handle twist (index >= 624) for simplicity — tests use
    small indices only.
    """
    y = state[index]
    y ^= y >> 11
    y ^= (y << 7) & 0xFF3A58AD   # Isaac's custom mask B
    y ^= (y << 15) & 0xFFFFDF8C  # Isaac's custom mask C
    y ^= y >> 18
    return y & _U32, index + 1


# ---------------------------------------------------------------------------
# Test vectors (computed independently from disassembly)
# ---------------------------------------------------------------------------

#: (seed, buffer[0], buffer[13], last_value, step1, step2, step3)
XORSHIFT_VECTORS = {
    0xAA17414F: (0x0C55A960, 0x95ADEEFC, 0x16985328,
                 0xB2CB5914, 0xBF923269, 0xBA607479),
    42:         (None,        None,       0x7865EE55,
                 0xB8E953C3, 0x72747982, None),
    1:          (None,        None,       0x92836CD8,
                 0x21530153, None,       None),
}

#: (seed, first_output, second_output)
MT19937_VECTORS = {
    0:     (0x00408091, 0x49C153E6),
    12345: (0xF4F94450, None),
}


# ---------------------------------------------------------------------------
# Verification: XORSHIFT init + step
# ---------------------------------------------------------------------------

class TestXorShiftVerification:
    """Cross-check XorShiftRNG against independent reference implementation."""

    @pytest.mark.parametrize("seed", [0xAA17414F, 42, 1])
    def test_initialized_matches_reference(self, seed):
        """initialized flag equals seed (non-zero) after init."""
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        assert rng.initialized == ref[0x04]

    @pytest.mark.parametrize("seed", [0xAA17414F, 42, 1])
    def test_shift_params_match_reference(self, seed):
        """Shift parameters match the binary's hex literals 0x03/0x17/0x19."""
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        assert rng.shift_a == ref[0x0C]
        assert rng.shift_b == ref[0x10]
        assert rng.shift_c == ref[0x14]
        # Explicitly verify hex/dec: 0x17=23, 0x19=25
        assert rng.shift_b == 23
        assert rng.shift_c == 25

    @pytest.mark.parametrize("seed", [0xAA17414F, 42, 1])
    def test_last_value_matches_reference(self, seed):
        """last_value (15th warmup step) matches reference."""
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        assert rng.last_value == ref[0x50]
        # Also check against precomputed hex values
        expected = XORSHIFT_VECTORS[seed][2]
        assert rng.last_value == expected

    @pytest.mark.parametrize("seed", [0xAA17414F, 42, 1])
    def test_seed_equals_last_value_after_init(self, seed):
        """seed = last_value after initialize (both implementations)."""
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        assert rng.seed == ref[0x08]
        assert rng.seed == rng.last_value

    def test_buffer_first_entry_matches_reference(self):
        """buffer[0] matches reference for seed 0xAA17414F."""
        seed = 0xAA17414F
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        assert rng.buffer[0] == ref[0x18]
        assert rng.buffer[0] == XORSHIFT_VECTORS[seed][0]

    def test_buffer_last_entry_matches_reference(self):
        """buffer[13] matches reference for seed 0xAA17414F."""
        seed = 0xAA17414F
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        assert rng.buffer[13] == ref[0x18 + 13 * 4]
        assert rng.buffer[13] == XORSHIFT_VECTORS[seed][1]

    def test_buffer_all_entries_match_reference(self):
        """All 14 buffer entries match reference for seed 0xAA17414F."""
        seed = 0xAA17414F
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        for i in range(14):
            assert rng.buffer[i] == ref[0x18 + i * 4], f"buffer[{i}] mismatch"

    @pytest.mark.parametrize("seed", [0xAA17414F, 42, 1])
    def test_step1_matches_reference(self, seed):
        """First step() after init matches reference."""
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        ref_step = ref_xorshift_step(ref[0x08], ref[0x0C], ref[0x10], ref[0x14])
        rng_step = rng.step()
        assert rng_step == ref_step
        assert rng_step == XORSHIFT_VECTORS[seed][3]

    @pytest.mark.parametrize("seed", [0xAA17414F, 42])
    def test_step2_matches_reference(self, seed):
        """Second step() matches reference."""
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        # Step 1
        ref[0x08] = ref_xorshift_step(ref[0x08], ref[0x0C], ref[0x10], ref[0x14])
        rng.step()
        # Step 2
        ref_step = ref_xorshift_step(ref[0x08], ref[0x0C], ref[0x10], ref[0x14])
        rng_step = rng.step()
        assert rng_step == ref_step
        assert rng_step == XORSHIFT_VECTORS[seed][4]

    def test_step3_matches_reference(self):
        """Third step() matches reference for seed 0xAA17414F."""
        seed = 0xAA17414F
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        for _ in range(2):
            ref[0x08] = ref_xorshift_step(ref[0x08], ref[0x0C], ref[0x10], ref[0x14])
            rng.step()
        ref_step = ref_xorshift_step(ref[0x08], ref[0x0C], ref[0x10], ref[0x14])
        rng_step = rng.step()
        assert rng_step == ref_step
        assert rng_step == XORSHIFT_VECTORS[seed][5]

    @pytest.mark.parametrize("seed", [0xAA17414F, 42, 1, 0xFFFFFFFF, 123456789])
    def test_100_steps_match_reference(self, seed):
        """100 consecutive steps match reference for various seeds."""
        ref = ref_initialize(seed)
        rng = XorShiftRNG()
        rng.initialize(seed)
        for _ in range(100):
            ref[0x08] = ref_xorshift_step(ref[0x08], ref[0x0C], ref[0x10], ref[0x14])
            assert rng.step() == ref[0x08]


# ---------------------------------------------------------------------------
# Verification: MT19937
# ---------------------------------------------------------------------------

class TestMT19937Verification:
    """Cross-check MT19937 against independent reference implementation."""

    @pytest.mark.parametrize("seed", [0, 42, 12345])
    def test_state_init_matches_reference(self, seed):
        """MT19937 state initialization matches reference."""
        ref_state = ref_mt19937_init(seed)
        mt = MT19937(seed)
        assert mt.state == ref_state

    @pytest.mark.parametrize("seed", [0, 42, 12345])
    def test_index_starts_at_1(self, seed):
        """Index = 1 after init (state[0] never returned directly)."""
        mt = MT19937(seed)
        assert mt.index == 1

    @pytest.mark.parametrize("seed", [0, 42, 12345])
    def test_first_generate_matches_reference(self, seed):
        """First generate() output matches reference."""
        ref_state = ref_mt19937_init(seed)
        ref_val, _ = ref_mt19937_generate(ref_state, 1)
        mt = MT19937(seed)
        assert mt.generate() == ref_val

    def test_known_value_seed_0(self):
        """Precomputed first output for seed=0: 0x00408091."""
        mt = MT19937(0)
        assert mt.generate() == 0x00408091
        assert mt.generate() == 0x49C153E6

    def test_known_value_seed_42(self):
        """Precomputed first output for seed=42."""
        mt = MT19937(42)
        ref_state = ref_mt19937_init(42)
        ref_val, _ = ref_mt19937_generate(ref_state, 1)
        assert mt.generate() == ref_val

    def test_known_value_seed_12345(self):
        """Precomputed first output for seed=12345: 0xF4F94450."""
        mt = MT19937(12345)
        assert mt.generate() == 0xF4F94450

    @pytest.mark.parametrize("seed", [0, 42, 12345])
    def test_50_generates_match_reference(self, seed):
        """50 consecutive generate() calls match reference."""
        ref_state = ref_mt19937_init(seed)
        ref_index = 1
        mt = MT19937(seed)
        for _ in range(50):
            ref_val, ref_index = ref_mt19937_generate(ref_state, ref_index)
            assert mt.generate() == ref_val


# ---------------------------------------------------------------------------
# Verification: MT19937 fallback in XorShiftRNG
# ---------------------------------------------------------------------------

class TestMT19937Fallback:
    """Verify XorShiftRNG uses MT19937 correctly when seed=0."""

    def test_zero_seed_uses_mt_result(self):
        """seed=0 → MT19937 fallback → initialized = max(1, mt.generate())."""
        mt = MT19937(0)
        mt_first = mt.generate()
        expected_seed = max(1, mt_first)

        rng = XorShiftRNG()
        # Use a fresh MT19937(0) — same state
        rng.initialize(0, mt=MT19937(0))
        assert rng.initialized == expected_seed

    def test_zero_seed_produces_valid_rng(self):
        """After MT fallback, RNG can step normally."""
        rng = XorShiftRNG()
        rng.initialize(0, mt=MT19937(0))
        assert rng.is_ready()
        for _ in range(100):
            val = rng.step()
            assert val != 0
            assert 0 <= val <= _U32

    def test_zero_seed_matches_reference(self):
        """seed=0 fallback: reference computes the same initialized value."""
        ref_state = ref_mt19937_init(0)
        ref_mt_val, _ = ref_mt19937_generate(ref_state, 1)
        ref_initialized = max(1, ref_mt_val)

        rng = XorShiftRNG()
        rng.initialize(0, mt=MT19937(0))
        assert rng.initialized == ref_initialized

    def test_zero_seed_known_value(self):
        """Known: MT19937(0).generate() = 0x00408091 = 4227217 → seed = 4227217."""
        rng = XorShiftRNG()
        rng.initialize(0, mt=MT19937(0))
        assert rng.initialized == 4227217
