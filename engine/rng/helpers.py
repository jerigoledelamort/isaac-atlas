"""RNG helpers for world generation subsystems.

Each subsystem in the game uses DIFFERENT xorshift parameters.
This module provides helpers to create specialized RNG instances
and common operations (random float, normalize, weighted pick).

Confirmed shift parameters per subsystem (from decompilation):

    Standard RNG:     >>3,  <<23, >>25
    Item Pool:        >>1,  <<11, >>6
    Trinket:          >>3,  <<3,  >>25
    Curse:            >>5,  <<7,  >>3
    Room Query (STB): >>1,  <<21, >>20
    Devil/Angel:      from Level struct (variable)
"""
from __future__ import annotations

from engine.rng import XorShiftRNG

_U32 = 0xFFFFFFFF


# Shift presets per subsystem (confirmed from decompilation)
SHIFTS = {
    "standard":  (3, 23, 25),
    "item_pool": (1, 11, 6),
    "trinket":   (3, 3, 25),
    "curse":     (5, 7, 3),
    "room_query": (1, 21, 20),
    "devil_angel": (1, 21, 20),  # same as room_query, from Level struct
    "boss":      (1, 11, 6),     # same as item_pool
    "greed":     (3, 23, 25),    # standard
}


def make_rng(seed: int, subsystem: str = "standard") -> XorShiftRNG:
    """Create an XorShiftRNG with subsystem-specific shift parameters.

    Args:
        seed: uint32 seed value
        subsystem: one of SHIFTS keys

    Returns:
        Initialized XorShiftRNG with correct shifts.
    """
    shifts = SHIFTS.get(subsystem, SHIFTS["standard"])
    rng = XorShiftRNG()
    rng.initialize(seed)
    rng.shift_a = shifts[0]
    rng.shift_b = shifts[1]
    rng.shift_c = shifts[2]
    return rng


def random_float(rng: XorShiftRNG) -> float:
    """Generate a float in [0, 1) from RNG.

    Matches the game's normalization:
        float = (int)(rng_value) * 2.3283062e-10  (≈ / 2^32)
    """
    val = rng.step()
    # Game uses signed int then adjusts for negative
    signed = val if val < 0x80000000 else val - 0x100000000
    if signed < 0:
        # Game: (double)(int)val + (double)DAT_00bacb00[-((int)val >> 31)]
        # DAT_00bacb00[0] = 4294967296.0 (2^32) for negative, 0.0 for positive
        signed += 0x100000000
    return signed * 2.3283062e-10


def random_int(rng: XorShiftRNG, max_val: int) -> int:
    """Generate a random integer in [0, max_val) using modulo.

    Matches: rng_value % max_val
    """
    if max_val <= 0:
        return 0
    return rng.step() % max_val


def random_chance(rng: XorShiftRNG, denominator: int) -> bool:
    """Check if rng % denominator == 0 (1/denominator chance).

    Matches: if (rng == (rng / N) * N)  i.e. rng % N == 0
    """
    if denominator <= 0:
        return False
    val = rng.step()
    return val == (val // denominator) * denominator


def weighted_pick(rng: XorShiftRNG, items: list, weight_fn) -> int:
    """Select an item index using weighted random selection.

    Matches the game's weighted selection algorithm:
        total = sum(weights)
        target = random_float(rng) * total
        walk through items, accumulate weights until > target

    Args:
        rng: XorShiftRNG instance
        items: list of items
        weight_fn: function(item) -> float weight

    Returns:
        Index of selected item.
    """
    total = sum(weight_fn(item) for item in items)
    if total <= 0:
        return 0

    target = random_float(rng) * total
    accumulated = 0.0
    for i, item in enumerate(items):
        accumulated += weight_fn(item)
        if target <= accumulated:
            return i

    return len(items) - 1


def xorshift_step(seed: int, shift_a: int, shift_b: int, shift_c: int) -> int:
    """Single xorshift step without creating an RNG object.

    Useful for inline RNG in selection algorithms.
    """
    x = seed & _U32
    x ^= (x >> (shift_a & 0x1F)) & _U32
    x ^= (x << (shift_b & 0x1F)) & _U32
    x ^= (x >> (shift_c & 0x1F)) & _U32
    return x & _U32


def stage_seed(start_seed: int, stage: int) -> int:
    """Derive the stage seed for ``stage`` from the run's StartSeed.

    Matches the game's ``Seeds:GetStageSeed(stage)``
    (``FUN_00738280``): stage seeds are the warmed-up buffer of the
    global RNG (``Game+0x1BB84``), which ``FUN_009eb880`` fills with
    ``buffer[i] = xorshift^(i+1)(seed)`` using standard shifts
    (3, 23, 25).  Therefore::

        stage_seed(start_seed, stage) == xorshift^(stage+1)(start_seed)

    Confirmed 25.08.2026 against a live 14-entry dump for seed
    ``X7RP F2GK`` (StartSeed = 0x90B1AD1D): all 14 entries match.

    Args:
        start_seed: Run StartSeed (uint32).
        stage:      Stage index (0..13); clamped to 0..13.

    Returns:
        The uint32 stage seed.
    """
    index = max(0, min(int(stage), 13))
    x = start_seed & _U32
    for _ in range(index + 1):
        x = xorshift_step(x, *SHIFTS["standard"])
    return x


def normalize(seed: int) -> float:
    """Normalize a uint32 seed value to [0, 1) float.

    Matches: (double)(int)val * 2.3283062e-10
    """
    signed = seed if seed < 0x80000000 else seed - 0x100000000
    if signed < 0:
        signed += 0x100000000
    return signed * 2.3283062e-10
