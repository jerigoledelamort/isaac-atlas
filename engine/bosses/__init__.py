"""Boss system — boss pool loading and variant selection.

Reconstructed from decompiled FUN_00421bf0 (BossPoolLoad) and
FUN_00422830 (BossRoomVariant).
"""
from engine.bosses.selector import (
    BossEngine, BossPool, BossPoolEntry,
    STAGE_NAMES, STAGE_ID_TO_NAME,
    create_default_boss_pools,
    BLUE_WOMB_BOSSES, RARE_BOSSES,
    FALLBACK_BOSS, MAX_BOSS_TRIES,
)

__all__ = [
    "BossEngine", "BossPool", "BossPoolEntry",
    "STAGE_NAMES", "STAGE_ID_TO_NAME",
    "create_default_boss_pools",
    "BLUE_WOMB_BOSSES", "RARE_BOSSES",
    "FALLBACK_BOSS", "MAX_BOSS_TRIES",
]
