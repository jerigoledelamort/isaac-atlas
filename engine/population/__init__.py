"""Content population module.

Spawns entities from room data, matching game's entity spawning logic.
"""
from engine.population.spawner import (
    SpawnedEntity, PopulatedRoom, ContentPopulator,
    populate_room, summarize_populated,
    BOSS_TYPES, GRID_ENTITY_MIN,
)

__all__ = [
    "SpawnedEntity", "PopulatedRoom", "ContentPopulator",
    "populate_room", "summarize_populated",
    "BOSS_TYPES", "GRID_ENTITY_MIN",
]
