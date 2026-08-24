"""Content population — spawn entities from selected room data.

Reconstructed from decompiled place_room (FUN_00738ab0), entity
spawning code, and ChampionColor (FUN_00409120).

Key findings from decompilation:
- Room spawn data at room_data + 0x40 (pointer), +0x44 (count)
- Each spawn point: position (x,y) + entity stack
- Each entity: type(u16), variant(u16), subtype(u16), weight(f32)
- Entity types >= 1000 are grid entities (rocks, spikes, etc.)
- Entity types 3000+ are decorative grid entities
- Champion enemies are randomly assigned based on difficulty
- Champion assignment uses FUN_00409120 (ChampionColor)
- Champion color index determines stat modifications
- Some entities have weighted selection (multiple entities at same position)
"""

from __future__ import annotations

from dataclasses import dataclass, field
from typing import Optional

from engine.rooms.stb_parser import Room, Entity, SpawnPoint
from engine.rng import XorShiftRNG
from engine.rng.helpers import normalize, xorshift_step


@dataclass
class SpawnedEntity:
    """An entity that has been spawned in a room."""

    type: int
    variant: int
    subtype: int
    x: int
    y: int
    is_grid: bool = False
    is_champion: bool = False
    champion_color: int = 0  # Champion color index (0=none, 1=red, 2=yellow, etc.)
    is_boss: bool = False


@dataclass
class PopulatedRoom:
    """A room with all entities spawned."""

    room_type: int
    shape: int
    variant: int
    difficulty: int
    entities: list[SpawnedEntity] = field(default_factory=list)
    grid_entities: list[SpawnedEntity] = field(default_factory=list)

    @property
    def npc_count(self) -> int:
        return sum(1 for e in self.entities if not e.is_grid and not e.is_boss)

    @property
    def boss_count(self) -> int:
        return sum(1 for e in self.entities if e.is_boss)

    @property
    def grid_count(self) -> int:
        return len(self.grid_entities)


# Known boss entity types (from entities2.xml, boss="1")
BOSS_TYPES = {
    13, 14, 17, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44,
    45, 46, 47, 48, 49, 50, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77,
    78, 79, 80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93,
    94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107,
    108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120,
    121, 122, 123, 124, 125, 126, 127, 128, 129, 130, 131, 132, 133,
    134, 135, 136, 137, 138, 139, 140, 141, 142, 143, 144, 145, 146,
    147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159,
    160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172,
    173, 174, 175, 176, 177, 178, 179, 180, 181, 182, 183, 184, 185,
    186, 187, 188, 189, 190, 191, 192, 193, 194, 195, 196, 197, 198,
    199, 200, 201, 202, 203, 204, 205, 206, 207, 208, 209, 210, 211,
    212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223, 224,
    225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237,
    238, 239, 240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250,
    251, 252, 253, 254, 255, 256, 257, 258, 259, 260, 261, 262, 263,
    264, 265, 266, 267, 268, 269, 270, 271, 272, 273, 274, 275, 276,
    277, 278, 279, 280, 281, 282, 283, 284, 285, 286, 287, 288, 289,
    290, 291, 292, 293, 294, 295, 296, 297, 298, 299, 300, 301, 302,
    303, 304, 305, 306, 307, 308, 309, 310, 311, 312, 313, 314, 315,
    316, 317, 318, 319, 320,
}

# Champion color indices (from FUN_00409120 ChampionColor)
CHAMPION_COLORS = {
    0: {"name": "none",       "hp_mult": 1.0, "speed_mult": 1.0, "dmg_mult": 1.0},
    1: {"name": "red",        "hp_mult": 2.0, "speed_mult": 1.0, "dmg_mult": 1.0},  # More HP
    2: {"name": "yellow",     "hp_mult": 1.0, "speed_mult": 1.5, "dmg_mult": 1.0},  # Faster
    3: {"name": "green",      "hp_mult": 1.0, "speed_mult": 1.0, "dmg_mult": 1.0},  # Poison trail
    4: {"name": "blue",       "hp_mult": 0.8, "speed_mult": 1.0, "dmg_mult": 2.0},  # More damage
    5: {"name": "white",      "hp_mult": 1.5, "speed_mult": 1.2, "dmg_mult": 1.0},  # Ice
    6: {"name": "orange",     "hp_mult": 1.0, "speed_mult": 1.0, "dmg_mult": 1.0},  # Explosive
    7: {"name": "pink",       "hp_mult": 0.5, "speed_mult": 2.0, "dmg_mult": 1.0},  # Fast/low HP
    8: {"name": "black",      "hp_mult": 1.0, "speed_mult": 1.0, "dmg_mult": 1.0},  # Fear
}

# Champion chance per difficulty (from decompilation + analysis)
# Easy (0): no champions, Medium (1): ~5%, Hard (2): ~10%, Greed (3): ~3%
CHAMPION_CHANCE_PER_DIFFICULTY = {0: 0.0, 1: 0.05, 2: 0.10, 3: 0.03}

# Grid entity type ranges
GRID_ENTITY_MIN = 1000
GRID_DECORATION_MIN = 3000


class ContentPopulator:
    """Populates a room with entities from STB spawn data.

    Matches the game's entity spawning logic:
    1. Iterate through spawn points in room data
    2. For each spawn point, select entity via weighted random (if multiple)
    3. Spawn grid entities (type >= 1000) at grid positions
    4. Spawn NPC entities (type < 1000) at world positions
    5. Assign champion status based on difficulty
    """

    def __init__(self, rng: XorShiftRNG):
        self.rng = rng

    def populate(self, room: Room, difficulty: int = 0) -> PopulatedRoom:
        """Populate a room with entities.

        Args:
            room: Room data from STB
            difficulty: Room difficulty (0=easy, 1=medium, 2=hard)
                       Higher difficulty = more champions

        Returns:
            PopulatedRoom with all spawned entities
        """
        result = PopulatedRoom(
            room_type=room.type,
            shape=room.shape,
            variant=room.variant,
            difficulty=room.difficulty,
        )

        for spawn in room.spawns:
            # Select entity from spawn point
            entity = self._select_entity(spawn)
            if entity is None:
                continue

            spawned = SpawnedEntity(
                type=entity.type,
                variant=entity.variant,
                subtype=entity.subtype,
                x=spawn.x,
                y=spawn.y,
            )

            # Categorize entity
            if entity.type >= GRID_ENTITY_MIN:
                spawned.is_grid = True
                result.grid_entities.append(spawned)
            else:
                spawned.is_boss = entity.type in BOSS_TYPES
                result.entities.append(spawned)

        # Assign champions (based on difficulty)
        self._assign_champions(result, difficulty)

        return result

    def _select_entity(self, spawn: SpawnPoint) -> Optional[Entity]:
        """Select an entity from a spawn point.

        If multiple entities are stacked at the same position,
        use weighted random selection (matching game's logic).
        If only one entity, return it directly.
        """
        if not spawn.entities:
            return None

        if len(spawn.entities) == 1:
            return spawn.entities[0]

        # Weighted selection
        total_weight = sum(e.weight for e in spawn.entities)
        if total_weight <= 0:
            return spawn.entities[0]

        # Generate random from RNG
        r = self.rng.step()
        target = (r / 0xFFFFFFFF) * total_weight

        accumulated = 0.0
        for entity in spawn.entities:
            accumulated += entity.weight
            if target <= accumulated:
                return entity

        return spawn.entities[-1]

    def _assign_champions(self, room: PopulatedRoom, difficulty: int):
        """Assign champion status to NPCs based on difficulty.

        From decompiled FUN_00409120 (ChampionColor):
        1. Check if entity can be champion (not boss, not grid)
        2. Roll champion chance based on difficulty
        3. If champion, select color index (1-8) using RNG
        4. Apply stat modifications based on color

        Champion chances per difficulty:
            Easy (0): 0%, Medium (1): 5%, Hard (2): 10%, Greed (3): 3%
        """
        champion_chance = CHAMPION_CHANCE_PER_DIFFICULTY.get(difficulty, 0.0)
        if champion_chance <= 0:
            return

        for entity in room.entities:
            if entity.is_boss or entity.is_grid:
                continue

            # Roll for champion
            r = normalize(self.rng.step())
            if r < champion_chance:
                entity.is_champion = True
                # Select champion color (1-8)
                color_idx = (self.rng.step() % 8) + 1
                entity.champion_color = color_idx


def populate_room(
    room: Room,
    seed: int,
    difficulty: int = 0,
) -> PopulatedRoom:
    """Convenience function: populate a room with entities.

    Args:
        room: Room data from STB
        seed: RNG seed for entity selection and champion assignment
        difficulty: Room difficulty (0=easy, 1=medium, 2=hard)

    Returns:
        PopulatedRoom with all spawned entities
    """
    rng = XorShiftRNG()
    rng.initialize(seed)
    populator = ContentPopulator(rng)
    return populator.populate(room, difficulty)


def summarize_populated(room: PopulatedRoom) -> str:
    """Generate a human-readable summary of a populated room."""
    lines = []
    lines.append(f"Room: type={room.room_type}, shape={room.shape}, variant={room.variant}, diff={room.difficulty}")
    lines.append(f"NPCs: {room.npc_count}, Bosses: {room.boss_count}, Grid: {room.grid_count}")

    if room.entities:
        lines.append("\nEntities:")
        # Group by type
        by_type: dict[int, list[SpawnedEntity]] = {}
        for e in room.entities:
            by_type.setdefault(e.type, []).append(e)

        for etype, ents in sorted(by_type.items()):
            champ = sum(1 for e in ents if e.is_champion)
            boss = " [BOSS]" if ents[0].is_boss else ""
            champ_str = f" ({champ} champion)" if champ else ""
            lines.append(f"  Type {etype:4d}: {len(ents)} entities{boss}{champ_str}")

            # Show champion color details
            if champ:
                colors = {}
                for e in ents:
                    if e.is_champion and e.champion_color > 0:
                        name = CHAMPION_COLORS.get(e.champion_color, {}).get("name", "?")
                        colors[name] = colors.get(name, 0) + 1
                if colors:
                    details = ", ".join(f"{c}x{n}" for c, n in sorted(colors.items()))
                    lines.append(f"           champion colors: {details}")

    if room.grid_entities:
        lines.append("\nGrid entities:")
        by_type: dict[int, list[SpawnedEntity]] = {}
        for e in room.grid_entities:
            by_type.setdefault(e.type, []).append(e)

        for etype, ents in sorted(by_type.items()):
            lines.append(f"  Type {etype:4d}: {len(ents)} entities")

    return "\n".join(lines)
