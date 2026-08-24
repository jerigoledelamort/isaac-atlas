"""Room data parsing and selection for Binding of Isaac.

STB (Stage Binary) parser for room layout files.
Weighted random room selection matching game's QueryRoomTypeIndex.
"""
from engine.rooms.stb_parser import STBFile, Room, Door, Entity, SpawnPoint, parse_stb, summarize
from engine.rooms.selector import RoomSelector, RoomPoolEntry

__all__ = [
    "STBFile", "Room", "Door", "Entity", "SpawnPoint",
    "parse_stb", "summarize",
    "RoomSelector", "RoomPoolEntry",
]
