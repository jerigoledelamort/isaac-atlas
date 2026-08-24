"""Trinket Selection Engine — GetTrinket algorithm.

Reconstructed from decompiled FUN_00733ca0.
Uses xorshift with shifts >>3, <<3, >>25 (unique to trinket system).

Key findings:
- Pool of available trinkets with availability tracking
- Max tries = pool_size / 2
- Golden trinket: 1/50 chance (2%) or flag-based
- Golden trinket flag: 0x8000 OR'd with trinket ID
- RNG shifts: >>3, <<3, >>25
"""
from __future__ import annotations

from dataclasses import dataclass, field
from typing import Optional

from engine.rng.helpers import xorshift_step


# RNG shifts for trinket selection (confirmed from decompilation)
TRINKET_SHIFTS = (3, 3, 25)  # >>3, <<3, >>25

# Golden trinket flag
GOLDEN_FLAG = 0x8000

# Golden trinket chance: 1/50 (2%)
GOLDEN_CHANCE = 50


@dataclass
class TrinketEntry:
    """A trinket in the trinket pool."""

    trinket_id: int
    available: bool = True
    unlocked: bool = True


class TrinketEngine:
    """Trinket selection engine matching game's GetTrinket.

    Algorithm from FUN_00733ca0:
    1. If pool not initialized, initialize it
    2. Max tries = pool_size / 2
    3. For each try:
       a. Pick random index: rng % pool_size
       b. If trinket available and unlocked:
          - Mark as used (if not rerolling)
          - Check for golden trinket (1/50 chance)
          - Return trinket ID (with 0x8000 flag if golden)
       c. Step RNG: xorshift(>>3, <<3, >>25)
    4. If no trinket found: FATAL("GetTrinket: no tries left")
    """

    def __init__(self, trinkets: list[TrinketEntry] | None = None):
        self._pool: list[TrinketEntry] = trinkets or []
        self._pool_count = len([t for t in self._pool if t.available and t.unlocked])

    def get_trinket(self, seed: int, reroll: bool = False, is_repentance: bool = False) -> int:
        """Select a trinket from the pool.

        Args:
            seed: RNG seed (uint32, must be non-zero)
            reroll: if True, don't mark trinket as used
            is_repentance: if True, golden trinket check is enabled

        Returns:
            Trinket ID, possibly OR'd with 0x8000 for golden.
        """
        if not self._pool:
            self._init_default_pool()

        available = [t for t in self._pool if t.available and t.unlocked]
        if not available:
            return 0

        pool_size = len(available)
        max_tries = pool_size // 2
        if max_tries < 1:
            max_tries = 1

        rng_state = seed
        shift_a, shift_b, shift_c = TRINKET_SHIFTS

        for _ in range(max_tries):
            idx = rng_state % pool_size
            trinket = available[idx]

            if trinket.available and trinket.unlocked:
                # Mark as used (if not rerolling)
                if not reroll:
                    trinket.available = False
                    self._pool_count -= 1

                # Golden trinket check (only in Repentance mode)
                golden = False
                if is_repentance:
                    rng_state = xorshift_step(rng_state, shift_a, shift_b, shift_c)
                    if rng_state == (rng_state // GOLDEN_CHANCE) * GOLDEN_CHANCE:
                        golden = True

                result = trinket.trinket_id
                if golden:
                    result |= GOLDEN_FLAG
                return result

            # Step RNG for next try
            rng_state = xorshift_step(rng_state, shift_a, shift_b, shift_c)

        # No trinket found in max tries — return first available
        if available:
            return available[0].trinket_id
        return 0

    def _init_default_pool(self):
        """Initialize with default trinkets (1-127)."""
        self._pool = [TrinketEntry(trinket_id=i) for i in range(1, 128)]
        self._pool_count = len(self._pool)

    @property
    def available_count(self) -> int:
        return self._pool_count

    def reset_pool(self):
        """Reset all trinkets to available."""
        for t in self._pool:
            t.available = True
        self._pool_count = len(self._pool)
