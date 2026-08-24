"""Boss Pool System — boss selection per stage.

Reconstructed from decompiled:
- FUN_00421bf0 (BossPoolLoad) — loads bosspools.xml, maps stage names to IDs
- FUN_00422830 (BossRoomVariant) — selects boss variant with rare/ultra/double trouble

Key findings:
- 26 stage names mapped to stage IDs
- Rare boss: 1/10 chance + achievement check
- Ultra boss: 1/10 + achievement 6 + achievement 0x17
- Double trouble: negative variant, chance varies by stage (1/25 to 1/50)
- 10 max tries, fallback to Monstro (variant 0)
- Blue Womb (stage 0xD) has hardcoded boss variants
"""
from __future__ import annotations

from dataclasses import dataclass, field
from typing import Optional

from engine.rng.helpers import xorshift_step, normalize, random_chance


# Stage name to ID mapping (from decompilation of BossPoolLoad)
STAGE_NAMES: dict[str, int] = {
    "basement": 1,
    "cellar": 2,
    "burning basement": 3,
    "caves": 4,
    "catacombs": 5,
    "flooded caves": 6,
    "depths": 7,
    "necropolis": 8,
    "dank depths": 9,
    "womb": 0xA,
    "utero": 0xB,
    "scarred womb": 0xC,
    "blue womb": 0xD,
    "sheol": 0xE,
    "cathedral": 0xF,
    "dark room": 0x10,
    "chest": 0x11,
    "void": 0x1A,
    "downpour": 0x1B,
    "dross": 0x1C,
    "mines": 0x1D,
    "ashpit": 0x1E,
    "mausoleum": 0x1F,
    "gehenna": 0x20,
    "corpse": 0x21,
    "mortis": 0x22,
}

# Reverse mapping
STAGE_ID_TO_NAME: dict[int, str] = {v: k for k, v in STAGE_NAMES.items()}

# Max boss selection tries
MAX_BOSS_TRIES = 10

# Fallback boss variant (Monstro)
FALLBACK_BOSS = 0


@dataclass
class BossPoolEntry:
    """A boss entry in a stage's boss pool."""

    boss_id: int
    weight: float = 1.0
    double_trouble: int = 0      # 0 = none, else variant for double trouble
    unlocked: bool = True


@dataclass
class BossPool:
    """A boss pool for a specific stage."""

    stage_id: int
    bosses: list[BossPoolEntry] = field(default_factory=list)

    @property
    def total_weight(self) -> float:
        return sum(b.weight for b in self.bosses if b.unlocked)


# Blue Womb (stage 0xD) hardcoded boss variants
BLUE_WOMB_BOSSES: dict[int, int] = {
    1: 0x3C,   # 60
    2: 0x2B,   # 43
    3: 0x32,   # 50
    4: 0x17,   # 23
    5: 0x33,   # 51
    7: 0x0F,   # 15
}

# Rare boss mapping (boss_pool_id -> rare boss variant)
RARE_BOSSES: dict[int, int] = {
    1: 9,      # Monstro 2
    3: 10,     # Larry Jr. variant
    5: 0x0B,   # 11 = Gemini variant
    7: 0x0C,   # 12 = Duke variant
}

# Ultra boss variant
ULTRA_BOSS = 0x17  # 23

# Special boss (achievement 0x16 = 22)
SPECIAL_BOSS = 0x16  # 22


class BossEngine:
    """Boss selection engine matching game's BossRoomVariant.

    Algorithm from FUN_00422830:
    1. Check for hardcoded stages (Blue Womb, Mortis)
    2. Check alt stage overrides
    3. Generate 8 random values
    4. Rare boss check (1/10 + achievement)
    5. Double trouble check
    6. Ultra boss check (1/10 + achievements)
    7. Weighted random from pool (10 tries max)
    8. Fallback to Monstro
    """

    def __init__(self, pools: dict[int, BossPool] | None = None):
        self._pools = pools or {}
        self._achievements: set[int] = set()
        self._is_repentance = False
        self._is_alt_stage = False

    def select_boss(
        self,
        seed: int,
        stage: int,
        stage_type: int = 0,
        boss_pool_id: int = 0,
    ) -> int:
        """Select a boss variant for the given stage.

        Args:
            seed: RNG seed
            stage: stage ID (1-0x22)
            stage_type: 0=normal, 1=alt, 4/5=repentance alt
            boss_pool_id: which boss pool to use

        Returns:
            Boss variant ID. Negative = double trouble.
        """
        # Mortis (stage 0x20 = 32) → always variant 0x1E
        if stage == 0x20:
            return 0x1E

        # Blue Womb (stage 0xD) → hardcoded by stage_type
        if stage == 0xD:
            return BLUE_WOMB_BOSSES.get(stage_type, FALLBACK_BOSS)

        # Get boss pool
        pool = self._pools.get(stage)
        if pool is None:
            return FALLBACK_BOSS

        # Generate 8 random values (matching decompilation)
        rng_state = seed
        randoms = []
        for _ in range(8):
            rng_state = xorshift_step(rng_state, 1, 11, 6)
            randoms.append(rng_state)

        r1, r2, r3, r4, r5 = randoms[0], randoms[1], randoms[2], randoms[3], randoms[4]

        # Rare boss check: r2 % 10 == 0 + achievement + stage check
        if r2 % 10 == 0 and self._has_rare_boss_unlocked(boss_pool_id):
            if boss_pool_id in RARE_BOSSES:
                # Special boss (achievement 0x16)
                if r3 % 10 == 0 and 0x16 not in self._achievements:
                    return SPECIAL_BOSS
                if boss_pool_id in RARE_BOSSES:
                    return RARE_BOSSES[boss_pool_id]

        # Double trouble check
        dt_entry = next((b for b in pool.bosses if b.double_trouble), None)
        if dt_entry is not None:
            chance = self._get_dt_chance(stage)
            if chance > 0 and r4 % chance == 0:
                return -dt_entry.boss_id  # negative = double trouble

        # Ultra boss check: r5 % 10 == 0 + achievements
        if (r5 % 10 == 0 and stage_type not in (4, 5)
                and 6 in self._achievements and 0x17 not in self._achievements):
            return ULTRA_BOSS

        # Weighted random selection from pool (max 10 tries)
        available = [b for b in pool.bosses if b.unlocked]
        if not available:
            return FALLBACK_BOSS

        for try_num in range(MAX_BOSS_TRIES):
            rng_state = xorshift_step(rng_state, 1, 11, 6)

            # Weighted pick
            total = sum(b.weight for b in available)
            if total <= 0:
                break

            target = normalize(rng_state) * total
            accumulated = 0.0
            selected = None

            for boss in available:
                accumulated += boss.weight
                if target <= accumulated:
                    selected = boss
                    break

            if selected is None:
                selected = available[-1]

            if selected.unlocked:
                return selected.boss_id

            # Remove locked boss from available list
            available = [b for b in available if b.unlocked]

        return FALLBACK_BOSS

    def _has_rare_boss_unlocked(self, boss_pool_id: int) -> bool:
        """Check if rare boss is unlocked for this pool."""
        # Simplified: assume unlocked if achievements are set
        return True

    def _get_dt_chance(self, stage: int) -> int:
        """Get double trouble chance denominator by stage.

        From decompilation:
        - Mortis (0x22): 1 (always)
        - Stage 3-4: 50 (1/50)
        - Stage 5: 25 (1/25)
        - Stage 7: 40 (1/40)
        - Default: 0 (never)
        """
        if stage == 0x22:
            return 1
        elif stage in (3, 4):
            return 50
        elif stage == 5:
            return 25
        elif stage == 7:
            return 40
        return 0

    def set_achievements(self, achievements: set[int]):
        self._achievements = achievements

    def set_repentance(self, enabled: bool):
        self._is_repentance = enabled

    def get_pool(self, stage: int) -> BossPool | None:
        return self._pools.get(stage)

    def add_pool(self, pool: BossPool):
        self._pools[pool.stage_id] = pool


def create_default_boss_pools() -> dict[int, BossPool]:
    """Create default boss pools for stages 1-11.

    In the real game, these are loaded from bosspools.xml.
    """
    pools: dict[int, BossPool] = {}

    # Stage 1 (Basement) — Monstro, Larry Jr., Gemini, etc.
    pools[1] = BossPool(stage_id=1, bosses=[
        BossPoolEntry(0, 10.0),     # Monstro
        BossPoolEntry(1, 10.0),     # Larry Jr.
        BossPoolEntry(2, 5.0),      # Gemini
        BossPoolEntry(3, 5.0),      # Duke of Flies
        BossPoolEntry(4, 3.0),      # Peep
        BossPoolEntry(5, 2.0),      # Fistula
        BossPoolEntry(6, 2.0, double_trouble=6),  # Blastocyst (DT)
        BossPoolEntry(7, 1.0),      # Gurdy
        BossPoolEntry(8, 1.0, double_trouble=8),  # Loki (DT)
    ])

    # Stage 2 (Cellar) — similar to Basement but harder
    pools[2] = BossPool(stage_id=2, bosses=[
        BossPoolEntry(10, 10.0),    # Dangle
        BossPoolEntry(11, 8.0),     # Gurdy Jr.
        BossPoolEntry(12, 6.0),     # The Hollow
        BossPoolEntry(13, 5.0),     # The Frail
    ])

    # Stage 3 (Caves)
    pools[3] = BossPool(stage_id=3, bosses=[
        BossPoolEntry(15, 10.0),    # Monstro 2
        BossPoolEntry(16, 8.0),     # The Husk
        BossPoolEntry(17, 6.0),     # Carrion Queen
        BossPoolEntry(18, 5.0, double_trouble=18),  # The Bloat (DT)
    ])

    # Stage 4 (Depths)
    pools[4] = BossPool(stage_id=4, bosses=[
        BossPoolEntry(20, 10.0),    # War
        BossPoolEntry(21, 8.0),     # Death
        BossPoolEntry(22, 6.0),     # Conquest
        BossPoolEntry(23, 5.0),     # Pestilence
    ])

    # Stage 5 (Womb)
    pools[5] = BossPool(stage_id=5, bosses=[
        BossPoolEntry(25, 10.0),    # Mom's Heart
        BossPoolEntry(26, 8.0),     # It Lives!
        BossPoolEntry(27, 5.0),     # Satan
    ])

    return pools
