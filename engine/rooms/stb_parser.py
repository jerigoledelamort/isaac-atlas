"""STB room file parser for Binding of Isaac.
Based on Basement Renovator's roomconvert.py source code.

Supports STB1 (Afterbirth+/Repentance) format.
"""
import struct
from dataclasses import dataclass, field
from typing import List, Optional


@dataclass
class Door:
    x: int
    y: int
    exists: bool


@dataclass
class Entity:
    type: int
    variant: int
    subtype: int
    weight: float


@dataclass
class SpawnPoint:
    x: int
    y: int
    entities: List[Entity] = field(default_factory=list)


@dataclass
class Room:
    type: int
    variant: int
    subtype: int
    difficulty: int
    name: str
    weight: float
    width: int
    height: int
    shape: int
    doors: List[Door] = field(default_factory=list)
    spawns: List[SpawnPoint] = field(default_factory=list)


@dataclass
class STBFile:
    rooms: List[Room] = field(default_factory=list)

    @property
    def room_count(self) -> int:
        return len(self.rooms)


# Struct packers (matching BR source)
_HEADER = struct.Struct("<4sI")
_ROOM_BEG = struct.Struct("<iiibh")
_ROOM_END = struct.Struct("<fBBBBH")
_DOOR = struct.Struct("<hh?")
_SPAWN = struct.Struct("<hhB")
_ENTITY = struct.Struct("<HHHf")


def parse_stb(path: str) -> STBFile:
    """Parse an STB1 (Afterbirth+/Repentance) room file."""
    with open(path, "rb") as f:
        stb = f.read()

    magic, num_rooms = _HEADER.unpack_from(stb, 0)
    magic_str = magic.decode("ascii", errors="replace")

    if magic_str != "STB1":
        if magic_str == "STB2":
            raise ValueError(f"Antibirth STB2 format not supported yet: {path}")
        else:
            raise ValueError(f"Unknown STB format '{magic_str}': {path}")

    result = STBFile()
    offset = _HEADER.size

    for i in range(num_rooms):
        # Room header
        rtype, rvariant, rsubtype, difficulty, name_len = _ROOM_BEG.unpack_from(stb, offset)
        offset += _ROOM_BEG.size

        # Room name
        name = stb[offset:offset + name_len].decode("utf-8", errors="replace")
        offset += name_len

        # Room footer
        weight, width, height, shape, num_doors, num_spawns = _ROOM_END.unpack_from(stb, offset)
        offset += _ROOM_END.size

        room = Room(
            type=rtype, variant=rvariant, subtype=rsubtype,
            difficulty=difficulty, name=name, weight=weight,
            width=width, height=height, shape=shape,
        )

        # Doors
        for _ in range(num_doors):
            dx, dy, exists = _DOOR.unpack_from(stb, offset)
            offset += _DOOR.size
            room.doors.append(Door(x=dx, y=dy, exists=bool(exists)))

        # Spawn points
        for _ in range(num_spawns):
            sx, sy, num_ents = _SPAWN.unpack_from(stb, offset)
            offset += _SPAWN.size

            spawn = SpawnPoint(x=sx, y=sy)
            for _ in range(num_ents):
                etype, evariant, esubtype, eweight = _ENTITY.unpack_from(stb, offset)
                offset += _ENTITY.size
                spawn.entities.append(Entity(
                    type=etype, variant=evariant,
                    subtype=esubtype, weight=eweight,
                ))
            room.spawns.append(spawn)

        result.rooms.append(room)

    return result


# Room type names
ROOM_TYPES = {
    0: "NULL", 1: "DEFAULT", 2: "SHOP", 3: "ERROR", 4: "TREASURE",
    5: "BOSS", 6: "MINIBOSS", 7: "SECRET", 8: "SUPERSECRET", 9: "ARCADE",
    10: "CURSE", 11: "CHALLENGE", 12: "LIBRARY", 13: "SACRIFICE",
    14: "DEVIL", 15: "ANGEL", 16: "DUNGEON", 17: "BOSSRUSH",
    18: "ISAACS", 19: "BARREN", 20: "CHEST", 21: "DICE",
    22: "BLACK_MARKET", 23: "GREED_EXIT", 24: "PLANETARIUM",
    25: "TELEPORTER", 26: "TELEPORTER_EXIT", 27: "SECRET_EXIT",
    28: "BLUE", 29: "ULTRASECRET", 30: "DEATHMATCH",
}

ROOM_SHAPES = {
    1: "1x1", 2: "IH", 3: "IV", 4: "1x2", 5: "IIV",
    6: "2x1", 7: "IIH", 8: "2x2", 9: "LTL", 10: "LTR",
    11: "LBL", 12: "LBR",
}


def summarize(stb: STBFile, max_rooms: int = 10) -> str:
    """Generate a human-readable summary of the STB file."""
    lines = []
    lines.append(f"Total rooms: {stb.room_count}")

    # Count by type
    by_type = {}
    for room in stb.rooms:
        by_type[room.type] = by_type.get(room.type, 0) + 1

    lines.append("\nRooms by type:")
    for rtype, count in sorted(by_type.items()):
        name = ROOM_TYPES.get(rtype, f"UNKNOWN({rtype})")
        lines.append(f"  {rtype:2d} ({name:15s}): {count}")

    # Count by shape
    by_shape = {}
    for room in stb.rooms:
        by_shape[room.shape] = by_shape.get(room.shape, 0) + 1

    lines.append("\nRooms by shape:")
    for shape, count in sorted(by_shape.items()):
        name = ROOM_SHAPES.get(shape, f"UNKNOWN({shape})")
        lines.append(f"  {shape:2d} ({name:5s}): {count}")

    # Count by difficulty
    by_diff = {}
    for room in stb.rooms:
        by_diff[room.difficulty] = by_diff.get(room.difficulty, 0) + 1

    lines.append("\nRooms by difficulty:")
    diff_names = {0: "easy", 1: "medium", 2: "hard"}
    for diff, count in sorted(by_diff.items()):
        name = diff_names.get(diff, f"unknown({diff})")
        lines.append(f"  {diff} ({name:7s}): {count}")

    # Show first N rooms
    lines.append(f"\nFirst {min(max_rooms, stb.room_count)} rooms:")
    for i, room in enumerate(stb.rooms[:max_rooms]):
        type_name = ROOM_TYPES.get(room.type, f"UNKNOWN({room.type})")
        shape_name = ROOM_SHAPES.get(room.shape, f"?({room.shape})")
        lines.append(
            f"  [{i:4d}] type={type_name:15s} variant={room.variant:5d} "
            f"shape={shape_name:5s} diff={room.difficulty} "
            f"w={room.weight:.1f} doors={len(room.doors)} "
            f"entities={sum(len(s.entities) for s in room.spawns)} "
            f"name=\"{room.name}\""
        )

    return "\n".join(lines)


if __name__ == "__main__":
    import sys

    path = sys.argv[1] if len(sys.argv) > 1 else "research/generation/01.basement.stb"
    stb = parse_stb(path)
    print(summarize(stb))
