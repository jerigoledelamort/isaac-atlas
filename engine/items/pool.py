"""Item Pool System — GetCollectible algorithm.

Reconstructed from decompiled FUN_00733610 (ItemPool::GetCollectible).
Each pool has weighted items. Selection uses xorshift with shifts >>1, <<11, >>6.

Key findings from decompilation:
- Max 20 tries per selection
- Pool types: 0=TREASURE, 1=SHOP, 2=BEGGAR, 3=DEVIL, 4=ANGEL, etc.
- Fallback: collectible 25 (The Sad Onion) when pool exhausted
- Planetarium override can intercept TREASURE pool
- Stage-specific hardcoded item lists for stages 1, 0x10, 0x12
- Blue Womb (0x2C) forces collectible 443 for SHOP pool
"""
from __future__ import annotations

from dataclasses import dataclass, field
from enum import IntEnum
from typing import Optional

from engine.rng import XorShiftRNG
from engine.rng.helpers import make_rng, random_float, xorshift_step, normalize


class ItemPoolType(IntEnum):
    TREASURE = 0
    SHOP = 1
    BEGGAR = 2
    DEVIL = 3
    ANGEL = 4
    SECRET = 5
    LIBRARY = 6
    SHELL_GAME = 7
    GOLD_CHEST = 8
    RED_CHEST = 9
    BEGGAR_2 = 10
    DEVIL_2 = 11
    CURSE = 12
    KEY_MASTER = 13
    BOOSTER = 14
    OLD_CHEST = 15
    BABY_SHOP = 16
    GREED_TREASURE = 17
    GREED_SHOP = 18
    GREED_DEVIL = 19
    GREED_ANGEL = 20
    GREED_CURSE = 21
    GREED_SECRET = 22
    BOMB_BUM = 23
    PLANETARIUM = 24
    OLD_CHEST_2 = 25
    BABY_SHOP_2 = 26
    ULTRA_SECRET = 27
    BOMB_BUM_2 = 28
    GREED_TREASURE_2 = 29
    GREED_SHOP_2 = 30


@dataclass
class PoolItem:
    """An item entry in an item pool."""

    item_id: int
    weight: float = 1.0
    achieved: bool = True       # whether item is unlocked
    removed: bool = False       # whether item has been removed from pool


@dataclass
class ItemPool:
    """A single item pool with weighted items."""

    pool_type: ItemPoolType
    items: list[PoolItem] = field(default_factory=list)

    @property
    def total_weight(self) -> float:
        return sum(i.weight for i in self.items if not i.removed and i.achieved)

    def available_items(self) -> list[PoolItem]:
        return [i for i in self.items if not i.removed and i.achieved]


# Default fallback when pool is exhausted (collectible 25 = The Sad Onion)
DEFAULT_FALLBACK_ITEM = 25  # 0x19

# Max selection attempts
MAX_TRIES = 20  # 0x14

# RNG shifts for item pool selection (confirmed from decompilation)
ITEM_POOL_SHIFTS = (1, 11, 6)  # >>1, <<11, >>6


class ItemPoolEngine:
    """Item pool selection engine matching game's GetCollectible.

    Algorithm from FUN_00733610:
    1. Validate seed and pool type
    2. Check for stage-specific forced items
    3. Iterate pool with weighted selection (max 20 tries)
    4. Each try: step RNG (>>1, <<11, >>6), pick item
    5. If item available, return it
    6. Fallback to default item (25 = Sad Onion)
    """

    def __init__(self, pools: dict[ItemPoolType, ItemPool] | None = None):
        self._pools = pools or {}
        self._seen_items: set[int] = set()

    def get_collectible(
        self,
        seed: int,
        pool_type: int = 0,
        options: int = 0,
        default_item: int = -1,
        stage: int = 1,
    ) -> int:
        """Select a collectible from the specified pool.

        Args:
            seed: RNG seed (uint32, must be non-zero)
            pool_type: ItemPoolType to select from
            options: bitmask options (bit 1 = achievements, etc.)
            default_item: fallback item (-1 = use default 25)
            stage: current stage ID

        Returns:
            Collectible item ID.
        """
        if seed == 0:
            raise ValueError("ItemPool::GetCollectible Seed is 0")

        if pool_type > 30:
            return 0

        # Stage-specific forced items
        forced = self._check_forced_items(pool_type, stage)
        if forced is not None:
            return forced

        # Get pool
        pool = self._pools.get(ItemPoolType(pool_type))
        if pool is None or not pool.available_items():
            return default_item if default_item != -1 else DEFAULT_FALLBACK_ITEM

        # Main selection loop (max 20 tries)
        rng_state = seed
        shift_a, shift_b, shift_c = ITEM_POOL_SHIFTS

        for _ in range(MAX_TRIES):
            items = pool.available_items()
            if not items:
                break

            # Step RNG
            rng_state = xorshift_step(rng_state, shift_a, shift_b, shift_c)

            # Weighted selection
            total = sum(i.weight for i in items)
            if total <= 0:
                break

            target = normalize(rng_state) * total
            accumulated = 0.0
            selected = None

            for item in items:
                accumulated += item.weight
                if target <= accumulated:
                    selected = item
                    break

            if selected is None:
                selected = items[-1]

            # Check if item can be given
            if selected.achieved and not selected.removed:
                # Mark as seen (anti-repeat)
                self._seen_items.add(selected.item_id)

                # Planetarium override check
                if (options & 4) == 0 and pool_type == 0:  # TREASURE pool
                    planetarium_item = self._check_planetarium_override(rng_state, stage)
                    if planetarium_item is not None:
                        return planetarium_item

                return selected.item_id

        # Fallback
        if default_item == -1:
            return DEFAULT_FALLBACK_ITEM
        return default_item

    def _check_forced_items(self, pool_type: int, stage: int) -> Optional[int]:
        """Check for stage-specific forced items.

        From decompilation:
        - Blue Womb (0x2C): SHOP pool → collectible 443
        - Stage 0x2E: TREASURE pool → forced from table
        - Stage 0x32: TREASURE pool → forced from table
        """
        if stage == 0x2C and pool_type == 1:  # Blue Womb + SHOP
            return 443  # 0x1BB
        return None

    def _check_planetarium_override(self, rng_state: int, stage: int) -> Optional[int]:
        """Check if planetarium should override treasure pool.

        From decompilation: if not seen planetarium and not visited treasure,
        random chance to return planetarium item (0x21).
        """
        # Simplified: requires achievement tracking
        # In game: checks Game flags at +0x2663C
        return None

    def get_pool(self, pool_type: ItemPoolType) -> ItemPool | None:
        return self._pools.get(pool_type)

    def add_pool(self, pool: ItemPool):
        self._pools[pool.pool_type] = pool

    def remove_item_from_pool(self, pool_type: ItemPoolType, item_id: int):
        """Remove an item from a pool (after it's been given)."""
        pool = self._pools.get(pool_type)
        if pool:
            for item in pool.items:
                if item.item_id == item_id:
                    item.removed = True
                    break


def create_default_pools() -> dict[ItemPoolType, ItemPool]:
    """Create default item pools with known collectibles.

    In the full game, these are loaded from itempools.xml.
    This provides a minimal set for testing.
    """
    pools: dict[ItemPoolType, ItemPool] = {}

    # Treasure pool (partial — real game has ~100+ items)
    pools[ItemPoolType.TREASURE] = ItemPool(
        pool_type=ItemPoolType.TREASURE,
        items=[
            PoolItem(25, 1.0),   # Sad Onion
            PoolItem(37, 1.0),   # Lunch
            PoolItem(38, 1.0),   # Breakfast
            PoolItem(39, 1.0),   # Dinner
            PoolItem(40, 1.0),   # Rotten Meat
            PoolItem(41, 1.0),   # Wood
            PoolItem(42, 1.0),   # Belt
            PoolItem(43, 1.0),   # Bandage
            PoolItem(44, 1.0),   # Belt
            PoolItem(45, 1.0),   # Wire Coat Hanger
        ],
    )

    # Shop pool
    pools[ItemPoolType.SHOP] = ItemPool(
        pool_type=ItemPoolType.SHOP,
        items=[
            PoolItem(15, 1.0),   # Lunch
            PoolItem(16, 1.0),   # Dinner
            PoolItem(17, 1.0),   # Dessert
            PoolItem(18, 1.0),   # Breakfast
            PoolItem(19, 1.0),   # Rotten Meat
        ],
    )

    # Devil pool
    pools[ItemPoolType.DEVIL] = ItemPool(
        pool_type=ItemPoolType.DEVIL,
        items=[
            PoolItem(50, 1.0),   # Brimstone
            PoolItem(51, 1.0),   # Whore of Babylon
            PoolItem(52, 1.0),   # Monster Manual
        ],
    )

    # Angel pool
    pools[ItemPoolType.ANGEL] = ItemPool(
        pool_type=ItemPoolType.ANGEL,
        items=[
            PoolItem(53, 1.0),   # Godhead
            PoolItem(54, 1.0),   # Seraphim
        ],
    )

    return pools
