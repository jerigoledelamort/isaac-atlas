"""
RNG module — воспроизведение генераторов случайных чисел TBoI: Repentance+.

Public API:
    from engine.rng import XorShiftRNG, MT19937, make_rng, random_float
"""

from .mt19937 import MT19937
from .xorshift import XorShiftRNG, RNGNotInitializedError, RNGSeedZeroError
from .helpers import (
    make_rng, random_float, random_int, random_chance,
    weighted_pick, xorshift_step, stage_seed, normalize, SHIFTS,
)

__all__ = [
    "MT19937",
    "XorShiftRNG",
    "RNGNotInitializedError",
    "RNGSeedZeroError",
    "make_rng", "random_float", "random_int", "random_chance",
    "weighted_pick", "xorshift_step", "stage_seed", "normalize", "SHIFTS",
]
