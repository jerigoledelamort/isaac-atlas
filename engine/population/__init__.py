"""Content population module.

Spawns entities from room data, matching game's entity spawning logic.
Includes champion assignment from FUN_00409120 (ChampionColor).
"""
from engine.population.spawner import (
    SpawnedEntity, PopulatedRoom, ContentPopulator,
    populate_room, summarize_populated,
    BOSS_TYPES, GRID_ENTITY_MIN,
    CHAMPION_COLORS, CHAMPION_CHANCE_PER_DIFFICULTY,
)

__all__ = [
    "SpawnedEntity", "PopulatedRoom", "ContentPopulator",
    "populate_room", "summarize_populated",
    "BOSS_TYPES", "GRID_ENTITY_MIN",
    "CHAMPION_COLORS", "CHAMPION_CHANCE_PER_DIFFICULTY",
]
