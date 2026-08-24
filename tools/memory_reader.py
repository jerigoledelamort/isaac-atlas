#!/usr/bin/env python3
"""
Isaac memory reader - extract room data directly from game memory.

Uses pymem to read game state without relying on console output or mods.
"""

import sys
import time
import json
from pathlib import Path
from datetime import datetime

try:
    import pymem
    import pymem.process
except ImportError:
    print("[ERROR] pymem not installed. Install with: pip install pymem")
    sys.exit(1)

DUMP_DIR = Path("research/original/game/mods/atlas_dumps")

# Memory offsets (need to be discovered via Cheat Engine or similar)
# These are PLACEHOLDERS - need reverse engineering to find actual addresses
OFFSETS = {
    "level_ptr": 0x00000000,  # Placeholder
    "room_index": 0x00,
    "room_type": 0x00,
    "room_variant": 0x00,
    "room_shape": 0x00,
    "spawn_seed": 0x00,
    "stage": 0x00,
    "curse": 0x00,
}

class IsaacMemoryReader:
    def __init__(self):
        self.pm = None
        self.base_address = None

    def attach(self):
        """Attach to isaac-ng.exe process."""
        try:
            self.pm = pymem.Pymem("isaac-ng.exe")
            self.base_address = self.pm.base_address
            print(f"[OK] Attached to isaac-ng.exe (base: 0x{self.base_address:X})")
            return True
        except pymem.exception.ProcessNotFound:
            print("[ERROR] isaac-ng.exe not running")
            return False

    def read_room_data(self):
        """Read current room data from memory."""
        if not self.pm:
            return None

        # TODO: Implement actual memory reading based on reverse-engineered offsets
        # This requires:
        # 1. Finding Level* pointer in game memory (via Cheat Engine pattern scan)
        # 2. Following pointer chain to RoomDescriptor
        # 3. Reading room_type, variant, shape, spawnSeed fields

        room_data = {
            "idx": 0,  # Current room grid index
            "type": 0,
            "variant": 0,
            "shape": 0,
            "spawnSeed": 0,
            "doors": 0,
        }

        return room_data

    def read_stage_info(self):
        """Read stage number and curse."""
        if not self.pm:
            return None

        return {
            "stage": 0,
            "curse": 0,
        }

def main():
    print("[*] Isaac Memory Reader")
    print("[!] WARNING: Memory offsets need to be discovered first")
    print("[!] This requires reverse engineering isaac-ng.exe")
    print()

    reader = IsaacMemoryReader()
    if not reader.attach():
        return

    print("[*] Reading current room data...")
    room = reader.read_room_data()
    stage = reader.read_stage_info()

    print(json.dumps({"room": room, "stage": stage}, indent=2))

    print("\n[!] To complete this tool, need to:")
    print("    1. Use Cheat Engine to find Level* pointer")
    print("    2. Map RoomDescriptor structure offsets")
    print("    3. Update OFFSETS dict with real addresses")

if __name__ == "__main__":
    main()
