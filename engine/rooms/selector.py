"""Room selection engine — weighted random room selection from STB pools.

Reconstructed from decompiled FUN_0082c7d0 (QueryRoomTypeIndex) and
FUN_0082ce40 (room collector). The game loads STB files into per-stage
room pools, then selects rooms using weighted random selection based on
the RNG seed.

Algorithm (from decompilation):
1. Collect all rooms matching: stage, type, shape, difficulty, doors, subtype
2. Sum weights of all matching rooms
3. Generate random value from seed: hash = seed ^ (seed>>1) ^ (seed<<21) ^ (seed>>20)
4. Normalize to [0,1): random = hash / 2^32
5. Walk through rooms, accumulating weights until target = random * total_weight
6. Anti-repeat: if room was recently used, reduce its weight to 10%
"""

from __future__ import annotations

import json
from dataclasses import dataclass, field
from pathlib import Path
from typing import Optional

from engine.rooms.stb_parser import (
    STBFile, Room, Door, Entity, SpawnPoint,
    parse_stb, ROOM_TYPES, ROOM_SHAPES,
)


@dataclass
class RoomPoolEntry:
    """A room entry in the selection pool."""

    room: Room
    file: str
    stage_id: int
    weight: float = 1.0
    recently_used: bool = False


class RoomSelector:
    """Selects rooms from STB pools using weighted random selection.

    Matches the game's QueryRoomTypeIndex algorithm.
    """

    def __init__(self, room_db_path: str | Path):
        self.room_db_path = Path(room_db_path)
        self._pools: dict[str, list[RoomPoolEntry]] = {}
        self._loaded = False

    def _load_all(self):
        """Load all room JSON files into memory."""
        if self._loaded:
            return

        for json_path in sorted(self.room_db_path.glob("*.json")):
            if json_path.name == "_overview.json":
                continue

            with open(json_path, "r", encoding="utf-8") as f:
                data = json.load(f)

            file_name = data["file"]
            # Parse stage_id from filename
            stage_id = self._parse_stage_id(file_name)

            for room_data in data["rooms"]:
                room = self._dict_to_room(room_data)
                entry = RoomPoolEntry(
                    room=room,
                    file=file_name,
                    stage_id=stage_id,
                    weight=room.weight,
                )
                self._pools.setdefault(file_name, []).append(entry)

        self._loaded = True

    def _parse_stage_id(self, filename: str) -> int:
        """Parse stage ID from STB filename."""
        # "01.basement.stb" -> 1, "00.special rooms.stb" -> 0
        name = filename.replace("greed/", "")
        try:
            return int(name.split(".")[0])
        except ValueError:
            return 0

    def _dict_to_room(self, data: dict) -> Room:
        """Convert JSON dict to Room object."""
        doors = [Door(x=d["x"], y=d["y"], exists=d["exists"]) for d in data["doors"]]
        spawns = []
        for s in data["spawns"]:
            entities = [Entity(
                type=e["type"], variant=e["variant"],
                subtype=e["subtype"], weight=e["weight"],
            ) for e in s["entities"]]
            spawns.append(SpawnPoint(x=s["x"], y=s["y"], entities=entities))

        return Room(
            type=data["type"], variant=data["variant"],
            subtype=data["subtype"], difficulty=data["difficulty"],
            name=data["name"], weight=data["weight"],
            width=data["width"], height=data["height"],
            shape=data["shape"], doors=doors, spawns=spawns,
        )

    def query(
        self,
        seed: int,
        room_type: int = 1,
        shape: int = 1,
        min_difficulty: int = 0,
        max_difficulty: int = 15,
        stage_id: int = 1,
        required_doors: int = 0,
        subtype: int = -1,
        alt_path: int = 0,
    ) -> Optional[Room]:
        """Select a room from the pool using weighted random selection.

        Matches FUN_0082c7d0 (QueryRoomTypeIndex) algorithm.

        Args:
            seed: RNG seed value (uint32)
            room_type: RoomType to filter (1=DEFAULT, 5=BOSS, etc.)
            shape: RoomShape to filter (0xD = any)
            min_difficulty: minimum difficulty
            max_difficulty: maximum difficulty
            stage_id: stage to load rooms from
            required_doors: door bitmask that must be present
            subtype: subtype filter (-1 = any)
            alt_path: alternate path mode (0 or 1)

        Returns:
            Selected Room or None if no match.
        """
        self._load_all()

        # Collect matching rooms
        matching = self._collect_rooms(
            room_type, shape, min_difficulty, max_difficulty,
            stage_id, required_doors, subtype, alt_path,
        )

        if not matching:
            return None

        # Sum weights
        total_weight = sum(e.weight for e in matching)
        if total_weight <= 0:
            return matching[0].room

        # Generate random from seed (hash function from decompilation)
        r = seed
        r = (r ^ (r >> 1)) & 0xFFFFFFFF
        r = (r ^ (r << 21)) & 0xFFFFFFFF
        r = (r ^ (r >> 20)) & 0xFFFFFFFF
        random_val = r / 0xFFFFFFFF  # Normalize to [0, 1)

        # Anti-repeat: reduce weight of recently used rooms to 10%
        adjusted_weights = []
        adjusted_total = 0.0
        for entry in matching:
            w = entry.weight * 0.1 if entry.recently_used else entry.weight
            adjusted_weights.append(w)
            adjusted_total += w

        if adjusted_total <= 0:
            return matching[0].room

        # Weighted selection: walk through rooms accumulating weights
        target = random_val * adjusted_total
        accumulated = 0.0
        for i, w in enumerate(adjusted_weights):
            accumulated += w
            if target <= accumulated:
                # Mark as recently used
                matching[i].recently_used = True
                return matching[i].room

        # Fallback: return last room
        return matching[-1].room

    def _collect_rooms(
        self,
        room_type: int,
        shape: int,
        min_difficulty: int,
        max_difficulty: int,
        stage_id: int,
        required_doors: int,
        subtype: int,
        alt_path: int,
    ) -> list[RoomPoolEntry]:
        """Collect rooms matching all filter criteria.

        Matches FUN_0082ce40 (room collector) logic.
        """
        matching = []

        # Determine which STB file to load from
        # Stage 0 = special rooms, Stage 1-17 = normal stages
        # Greed mode stages are separate
        target_files = self._get_stage_files(stage_id, alt_path)

        for file_name in target_files:
            pool = self._pools.get(file_name, [])
            for entry in pool:
                room = entry.room

                # Filter by type
                if room.type != room_type:
                    continue

                # Filter by shape (0xD = any shape)
                if shape != 0xD and room.shape != shape:
                    continue

                # Filter by difficulty range
                if room.difficulty < min_difficulty or room.difficulty > max_difficulty:
                    continue

                # Filter by door bitmask (required doors must be present)
                if required_doors != 0:
                    room_doors = self._compute_door_bitmask(room)
                    if (required_doors & room_doors) != required_doors:
                        continue

                # Filter by subtype
                if subtype != -1 and room.subtype != subtype:
                    continue

                matching.append(entry)

        return matching

    def _get_stage_files(self, stage_id: int, alt_path: int) -> list[str]:
        """Get STB file names for a stage."""
        # Special rooms (stage 0) are always available
        files = ["00.special rooms.stb"]

        # Normal stage rooms
        if stage_id > 0:
            # Map stage_id to STB filename
            stage_files = {
                1: "01.basement.stb",
                2: "02.cellar.stb",
                3: "03.burning basement.stb",
                4: "04.caves.stb",
                5: "05.catacombs.stb",
                6: "06.flooded caves.stb",
                7: "07.depths.stb",
                8: "08.necropolis.stb",
                9: "09.dank depths.stb",
                10: "10.womb.stb",
                11: "11.utero.stb",
                12: "12.scarred womb.stb",
                13: "13.blue womb.stb",
                14: "14.sheol.stb",
                15: "15.cathedral.stb",
                16: "16.dark room.stb",
                17: "17.chest.stb",
            }
            if stage_id in stage_files:
                files.append(stage_files[stage_id])

        return files

    def _compute_door_bitmask(self, room: Room) -> int:
        """Compute door bitmask from room doors.

        Door positions (1-indexed, from STB):
        - 1x1: Left=(-1,3), Up=(6,-1), Right=(13,3), Down=(6,7)
        - Extended for larger rooms
        """
        bitmask = 0
        # Door slot positions for 1x1 rooms
        door_slots = {
            (-1, 3): 1,    # LEFT
            (6, -1): 2,    # UP
            (13, 3): 4,    # RIGHT
            (6, 7): 8,     # DOWN
            (-1, 10): 16,  # LEFT2
            (19, -1): 32,  # UP2
            (13, 10): 64,  # RIGHT2 (for 1x2)
            (19, 7): 64,   # RIGHT2 (for 2x1)
            (26, 3): 4,    # RIGHT (for 2x1/2x2)
            (26, 10): 64,  # RIGHT2 (for 2x2)
            (6, 14): 8,    # DOWN (for 1x2/2x2)
            (19, 14): 8,   # DOWN2 (for 2x2)
        }

        for door in room.doors:
            if door.exists:
                bit = door_slots.get((door.x, door.y), 0)
                bitmask |= bit

        return bitmask

    def get_room_count(self, stage_id: int = 1) -> int:
        """Get total number of available rooms for a stage."""
        self._load_all()
        files = self._get_stage_files(stage_id, 0)
        total = 0
        for f in files:
            total += len(self._pools.get(f, []))
        return total

    def get_stage_summary(self, stage_id: int = 1) -> dict:
        """Get summary of available rooms by type and shape."""
        self._load_all()
        files = self._get_stage_files(stage_id, 0)

        by_type: dict[int, int] = {}
        by_shape: dict[int, int] = {}
        total = 0

        for f in files:
            for entry in self._pools.get(f, []):
                by_type[entry.room.type] = by_type.get(entry.room.type, 0) + 1
                by_shape[entry.room.shape] = by_shape.get(entry.room.shape, 0) + 1
                total += 1

        return {
            "stage_id": stage_id,
            "total_rooms": total,
            "by_type": {ROOM_TYPES.get(t, f"?{t}"): c for t, c in sorted(by_type.items())},
            "by_shape": {ROOM_SHAPES.get(s, f"?{s}"): c for s, c in sorted(by_shape.items())},
        }
