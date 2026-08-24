"""Item system — item pools, trinkets, cards, pills.

Reconstructed from decompiled functions:
- ItemPool::GetCollectible (FUN_00733610) — shifts >>1, <<11, >>6
- GetTrinket (FUN_00733ca0) — shifts >>3, <<3, >>25
- GetCard (FUN_00734180) — 4 pools by CardType
"""
from engine.items.pool import (
    ItemPoolEngine, ItemPool, PoolItem, ItemPoolType,
    create_default_pools, DEFAULT_FALLBACK_ITEM,
)
from engine.items.trinket import TrinketEngine, TrinketEntry
from engine.items.card import CardEngine, CardType

__all__ = [
    "ItemPoolEngine", "ItemPool", "PoolItem", "ItemPoolType",
    "create_default_pools", "DEFAULT_FALLBACK_ITEM",
    "TrinketEngine", "TrinketEntry",
    "CardEngine", "CardType",
]
