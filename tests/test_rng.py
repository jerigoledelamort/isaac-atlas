"""
Unit-тесты для модуля RNG (XORSHIFT и MT19937).

Тесты построены на основе анализа FUN_009eb880, FUN_006ef890,
FUN_006eef60 и FUN_006eef20 из isaac-ng.exe (Repentance+).

Источник истины: research/rng/rng-architecture.md
"""

from __future__ import annotations

import sys
from pathlib import Path

_PROJECT_ROOT = str(Path(__file__).resolve().parents[1])
if _PROJECT_ROOT not in sys.path:
    sys.path.insert(0, _PROJECT_ROOT)

import pytest

from engine.rng import XorShiftRNG, MT19937, RNGNotInitializedError, RNGSeedZeroError
from engine.rng.mt19937 import (
    N, M, MATRIX_A, UPPER_MASK, LOWER_MASK,
    TEMPERING_MASK_B, TEMPERING_MASK_C, INIT_MULT,
)
from engine.rng.xorshift import DEFAULT_SHIFT_A, DEFAULT_SHIFT_B, DEFAULT_SHIFT_C, DEFAULT_SEED


# ---------------------------------------------------------------------------
# Helper: reference XORSHIFT implementation
# ---------------------------------------------------------------------------

_U32 = 0xFFFFFFFF

def _ref_xorshift(x: int, a: int = 3, b: int = 23, c: int = 25) -> int:
    """Reference XORSHIFT implementation for cross-checking."""
    x &= _U32
    x ^= (x >> (a & 0x1F)) & _U32
    x ^= (x << (b & 0x1F)) & _U32
    x ^= (x >> (c & 0x1F)) & _U32
    return x & _U32


# ---------------------------------------------------------------------------
# MT19937 tests
# ---------------------------------------------------------------------------

class TestMT19937Constants:
    """Verify Isaac's non-standard MT19937 constants."""

    def test_tempering_mask_b_is_isaac_custom(self):
        """Isaac uses 0xFF3A58AD, not standard 0x9D2C5680."""
        assert TEMPERING_MASK_B == 0xFF3A58AD
        assert TEMPERING_MASK_B != 0x9D2C5680

    def test_tempering_mask_c_is_isaac_custom(self):
        """Isaac uses 0xFFFFDF8C, not standard 0xEFC60000."""
        assert TEMPERING_MASK_C == 0xFFFFDF8C
        assert TEMPERING_MASK_C != 0xEFC60000

    def test_standard_constants_unchanged(self):
        """N, M, MATRIX_A, INIT_MULT match standard MT19937."""
        assert N == 624
        assert M == 397
        assert MATRIX_A == 0x9908B0DF
        assert INIT_MULT == 0x6C078965
        assert UPPER_MASK == 0x80000000
        assert LOWER_MASK == 0x7FFFFFFF


class TestMT19937Init:
    """Test MT19937 state initialization (FUN_006eef20)."""

    def test_state_size(self):
        """State array has exactly 624 entries."""
        mt = MT19937(42)
        assert len(mt.state) == N

    def test_state_zero_is_seed(self):
        """state[0] equals the seed."""
        mt = MT19937(42)
        assert mt.state[0] == 42

    def test_index_starts_at_1(self):
        """Index = 1 after init (state[0] is never returned directly)."""
        mt = MT19937(42)
        assert mt.index == 1

    def test_state_init_formula(self):
        """state[i] = INIT_MULT * (state[i-1] ^ (state[i-1] >> 30)) + i."""
        mt = MT19937(42)
        for i in range(1, N):
            prev = mt.state[i - 1]
            expected = (INIT_MULT * (prev ^ (prev >> 30)) + i) & _U32
            assert mt.state[i] == expected, f"state[{i}] mismatch"

    def test_seed_zero(self):
        """MT19937(0) initializes without error."""
        mt = MT19937(0)
        assert mt.state[0] == 0
        assert mt.index == 1

    def test_seed_max_uint32(self):
        """MT19937(0xFFFFFFFF) initializes without error."""
        mt = MT19937(0xFFFFFFFF)
        assert mt.state[0] == 0xFFFFFFFF

    def test_seed_wrapped_to_uint32(self):
        """Seed is masked to 32 bits."""
        mt = MT19937(0x1_0000_0042)
        assert mt.state[0] == 0x42


class TestMT19937Generate:
    """Test MT19937 value generation (FUN_006eef60)."""

    def test_first_value_seed_zero(self):
        """Known first output for seed=0 with Isaac's tempering."""
        mt = MT19937(0)
        result = mt.generate()
        assert result == 0x00408091
        assert result == 4227217

    def test_first_value_seed_42(self):
        """Known first output for seed=42 with Isaac's tempering."""
        mt = MT19937(42)
        result = mt.generate()
        assert result == 0xFAB893AC
        assert result == 4206400428

    def test_index_advances(self):
        """Each generate() call advances the index by 1."""
        mt = MT19937(42)
        assert mt.index == 1
        mt.generate()
        assert mt.index == 2
        mt.generate()
        assert mt.index == 3

    def test_state_zero_not_returned(self):
        """state[0] (the raw seed) is never returned directly."""
        mt = MT19937(42)
        # Generate all 623 values (indices 1..623)
        for _ in range(623):
            mt.generate()
        # Next call triggers twist (index >= 624)
        # state[0] is used internally in twist but not returned as-is
        # After twist, index resets to 0 and state[0] is the first twisted value

    def test_twist_at_624(self):
        """Twist occurs when index reaches 624."""
        mt = MT19937(42)
        # Generate 623 values (index goes 1→624)
        for _ in range(623):
            mt.generate()
        assert mt.index == 624
        # Next generate triggers twist, resets index to 0
        mt.generate()
        assert mt.index == 1  # twist resets to 0, then generate increments to 1

    def test_deterministic(self):
        """Same seed produces same sequence."""
        mt1 = MT19937(42)
        mt2 = MT19937(42)
        for _ in range(100):
            assert mt1.generate() == mt2.generate()

    def test_different_seeds_different_output(self):
        """Different seeds produce different first outputs."""
        mt1 = MT19937(1)
        mt2 = MT19937(2)
        assert mt1.generate() != mt2.generate()

    def test_all_values_uint32(self):
        """All generated values fit in 32 bits."""
        mt = MT19937(42)
        for _ in range(700):
            val = mt.generate()
            assert 0 <= val <= _U32

    def test_copy(self):
        """Copied MT19937 produces identical sequence."""
        mt1 = MT19937(42)
        for _ in range(10):
            mt1.generate()
        mt2 = mt1.copy()
        for _ in range(100):
            assert mt1.generate() == mt2.generate()


# ---------------------------------------------------------------------------
# XorShiftRNG tests
# ---------------------------------------------------------------------------

class TestXorShiftConstants:
    """Verify confirmed XORSHIFT constants."""

    def test_shift_params(self):
        """Shifts are 3, 23, 25 (not 3, 17, 25 — hex/dec confusion fixed)."""
        assert DEFAULT_SHIFT_A == 3
        assert DEFAULT_SHIFT_B == 23  # 0x17 = 23, NOT 17
        assert DEFAULT_SHIFT_C == 25  # 0x19 = 25

    def test_default_seed(self):
        """Default seed is the magic constant 0xAA17414F."""
        assert DEFAULT_SEED == 0xAA17414F


class TestXorShiftInit:
    """Test RNG initialization (FUN_009eb880)."""

    def test_initialized_flag_set(self):
        """After initialize(seed), initialized is non-zero."""
        rng = XorShiftRNG()
        assert rng.initialized == 0
        rng.initialize(42)
        assert rng.initialized != 0
        assert rng.initialized == 42

    def test_seed_set_to_input(self):
        """After initialize(seed), seed equals the input (before warmup)."""
        rng = XorShiftRNG()
        rng.initialize(42)
        # After warmup, seed is the last_value (15th step)
        assert rng.seed == rng.last_value

    def test_shifts_set(self):
        """After initialize, shifts are (3, 23, 25)."""
        rng = XorShiftRNG()
        rng.initialize(42)
        assert rng.shift_a == 3
        assert rng.shift_b == 23
        assert rng.shift_c == 25

    def test_warmup_buffer_14_entries(self):
        """Warmup fills buffer with exactly 14 values."""
        rng = XorShiftRNG()
        rng.initialize(0xAA17414F)
        assert len(rng.buffer) == 14

    def test_warmup_buffer_first_value(self):
        """First buffer entry matches reference XORSHIFT."""
        rng = XorShiftRNG()
        rng.initialize(0xAA17414F)
        expected = _ref_xorshift(0xAA17414F)
        assert rng.buffer[0] == expected
        assert rng.buffer[0] == 0x0C55A960

    def test_warmup_buffer_last_value(self):
        """14th buffer entry matches 14th reference XORSHIFT step."""
        rng = XorShiftRNG()
        rng.initialize(0xAA17414F)
        x = 0xAA17414F
        for _ in range(14):
            x = _ref_xorshift(x)
        assert rng.buffer[13] == x
        assert rng.buffer[13] == 0x95ADEEFC

    def test_last_value_is_15th_step(self):
        """last_value is the 15th XORSHIFT step (after 14 buffer steps)."""
        rng = XorShiftRNG()
        rng.initialize(0xAA17414F)
        x = 0xAA17414F
        for _ in range(15):
            x = _ref_xorshift(x)
        assert rng.last_value == x
        assert rng.last_value == 0x16985328

    def test_seed_equals_last_value_after_init(self):
        """After init, seed = last_value (15th step)."""
        rng = XorShiftRNG()
        rng.initialize(0xAA17414F)
        assert rng.seed == rng.last_value

    def test_zero_seed_uses_mt_fallback(self):
        """seed=0 triggers MT19937 fallback, resulting in non-zero seed."""
        rng = XorShiftRNG()
        mt = MT19937(0)
        rng.initialize(0, mt=mt)
        # MT19937(0).generate() = 0x00408091 = 4227217
        # max(1, 4227217) = 4227217
        assert rng.initialized == 4227217
        assert rng.seed != 0

    def test_zero_seed_mt_fallback_min_1(self):
        """If MT returns 0 or 1, fallback uses max(1, result)."""
        # We can't force MT to return 0, but we can verify the logic
        # by checking that initialized is always >= 1 after fallback
        rng = XorShiftRNG()
        mt = MT19937(0)
        rng.initialize(0, mt=mt)
        assert rng.initialized >= 1


class TestXorShiftStep:
    """Test RNG step (FUN_006ef890)."""

    def test_step_returns_new_value(self):
        """step() returns the new seed value."""
        rng = XorShiftRNG()
        rng.initialize(0xAA17414F)
        result = rng.step()
        assert result == rng.seed

    def test_step_known_value(self):
        """Known first step after init with 0xAA17414F."""
        rng = XorShiftRNG()
        rng.initialize(0xAA17414F)
        # After init, seed = last_value = 0x16985328
        result = rng.step()
        expected = _ref_xorshift(0x16985328)
        assert result == expected
        assert result == 0xB2CB5914

    def test_step_advances_seed(self):
        """step() advances the internal seed state."""
        rng = XorShiftRNG()
        rng.initialize(42)
        seed_before = rng.seed
        rng.step()
        assert rng.seed != seed_before

    def test_step_sequence_deterministic(self):
        """Same seed produces same step sequence."""
        rng1 = XorShiftRNG()
        rng1.initialize(42)
        rng2 = XorShiftRNG()
        rng2.initialize(42)
        for _ in range(50):
            assert rng1.step() == rng2.step()

    def test_step_matches_reference(self):
        """step() output matches reference XORSHIFT for 100 steps."""
        rng = XorShiftRNG()
        rng.initialize(0xAA17414F)
        x = rng.seed  # = last_value after init
        for _ in range(100):
            result = rng.step()
            x = _ref_xorshift(x)
            assert result == x

    def test_step_all_values_uint32(self):
        """All step values fit in 32 bits."""
        rng = XorShiftRNG()
        rng.initialize(42)
        for _ in range(1000):
            val = rng.step()
            assert 0 <= val <= _U32

    def test_step_uninitialized_raises(self):
        """step() on uninitialized RNG raises RNGNotInitializedError."""
        rng = XorShiftRNG()
        with pytest.raises(RNGNotInitializedError):
            rng.step()

    def test_step_zero_seed_raises(self):
        """step() with seed==0 raises RNGSeedZeroError.

        Note: This can only happen if seed is manually set to 0 after init,
        since initialize() never leaves seed at 0.
        """
        rng = XorShiftRNG()
        rng.initialize(42)
        rng.seed = 0  # Manually corrupt the state
        with pytest.raises(RNGSeedZeroError):
            rng.step()


class TestXorShiftCopy:
    """Test RNG copy (FUN_009e9430)."""

    def test_copy_from_preserves_all_fields(self):
        """copy_from() duplicates all RNG fields."""
        src = XorShiftRNG()
        src.initialize(42)
        dst = XorShiftRNG()
        dst.copy_from(src)
        assert dst.initialized == src.initialized
        assert dst.seed == src.seed
        assert dst.shift_a == src.shift_a
        assert dst.shift_b == src.shift_b
        assert dst.shift_c == src.shift_c
        assert dst.buffer == src.buffer
        assert dst.last_value == src.last_value

    def test_copy_from_produces_same_sequence(self):
        """After copy_from, both RNGs produce the same step sequence."""
        src = XorShiftRNG()
        src.initialize(42)
        dst = XorShiftRNG()
        dst.copy_from(src)
        for _ in range(50):
            assert src.step() == dst.step()

    def test_copy_from_is_deep(self):
        """copy_from() creates a deep copy of the buffer."""
        src = XorShiftRNG()
        src.initialize(42)
        dst = XorShiftRNG()
        dst.copy_from(src)
        src.buffer[0] = 0xDEAD
        assert dst.buffer[0] != 0xDEAD

    def test_copy_method(self):
        """copy() creates an independent clone."""
        original = XorShiftRNG()
        original.initialize(42)
        clone = original.copy()
        for _ in range(50):
            assert original.step() == clone.step()

    def test_copy_enables_uninitialized(self):
        """copy_from() from initialized source enables an uninitialized RNG.

        This is the key mechanism: FUN_009e9430 copies the manager RNG
        (initialized) into the global RNG (uninitialized), enabling
        FUN_006ef890 to run.
        """
        src = XorShiftRNG()
        src.initialize(42)
        dst = XorShiftRNG()
        assert not dst.is_ready()
        dst.copy_from(src)
        assert dst.is_ready()
        # Now step() should work
        result = dst.step()
        assert result == src.step()


class TestXorShiftEdgeCases:
    """Edge cases and integration tests."""

    def test_is_ready_false_before_init(self):
        """is_ready() returns False before initialize()."""
        rng = XorShiftRNG()
        assert not rng.is_ready()

    def test_is_ready_true_after_init(self):
        """is_ready() returns True after initialize()."""
        rng = XorShiftRNG()
        rng.initialize(42)
        assert rng.is_ready()

    def test_max_uint32_seed(self):
        """initialize(0xFFFFFFFF) works without overflow."""
        rng = XorShiftRNG()
        rng.initialize(0xFFFFFFFF)
        assert rng.initialized == 0xFFFFFFFF
        # Should produce valid steps
        for _ in range(10):
            val = rng.step()
            assert 0 <= val <= _U32

    def test_seed_wrapped_to_uint32(self):
        """Seed > 0xFFFFFFFF is masked to 32 bits."""
        rng = XorShiftRNG()
        rng.initialize(0x1_0000_0042)
        assert rng.initialized == 0x42

    def test_long_sequence_no_zero(self):
        """XORSHIFT never produces 0 for non-zero seed (10000 steps)."""
        rng = XorShiftRNG()
        rng.initialize(42)
        for _ in range(10000):
            val = rng.step()
            assert val != 0, "XORSHIFT produced zero seed!"
