#!/usr/bin/env python3
"""
Isaac Console-based dumper - parses console output to collect floor data.

Since mods don't load, we'll use console commands directly:
- goto s.boss - teleport to boss room
- goto s.treasure - teleport to treasure
- goto s.shop - teleport to shop
- stage N - go to floor N

User starts a run, we send commands via PowerShell keyboard automation.
"""

import subprocess
import time
import json
from pathlib import Path
from datetime import datetime

DUMP_DIR = Path("research/original/game/mods/atlas_dumps")
CONSOLE_SCRIPT = Path("tools/send_console_command.ps1")

def send_command(cmd: str):
    """Send command to Isaac console via PowerShell."""
    try:
        subprocess.run(
            ["powershell.exe", "-ExecutionPolicy", "Bypass", "-File",
             str(CONSOLE_SCRIPT), cmd],
            capture_output=True,
            text=True,
            timeout=5
        )
        time.sleep(0.5)
    except Exception as e:
        print(f"[ERROR] Failed to send command '{cmd}': {e}")

def dump_floor_via_console(stage: int, seed: str):
    """Walk through a floor using console commands."""
    print(f"\n[*] Dumping stage {stage}...")

    # Go to stage
    send_command(f"stage {stage}")
    time.sleep(2)

    # Visit key rooms
    rooms_to_visit = [
        "s.boss",
        "s.treasure",
        "s.shop",
        "s.secret",
        "s.supersecret",
        "s.devil",  # or angel
        "s.boss",   # return to boss for boss fight
    ]

    floor_data = {
        "stage": stage,
        "rooms_visited": [],
        "timestamp": datetime.utcnow().isoformat() + "Z"
    }

    for room_spec in rooms_to_visit:
        print(f"  [*] Visiting {room_spec}")
        send_command(f"goto {room_spec}")
        time.sleep(1.5)

        # TODO: Parse console output to extract:
        # - room index
        # - room type
        # - room variant
        # - entities present

        floor_data["rooms_visited"].append({
            "spec": room_spec,
            "time": datetime.utcnow().isoformat() + "Z"
        })

    return floor_data

def auto_dump_run(seed: str, max_stage: int = 12):
    """Automatically dump all floors of a run."""
    print(f"[*] Starting auto-dump for seed: {seed}")
    print(f"[*] Make sure you've started a run with this seed!")
    print(f"[*] Dumping stages 1-{max_stage}...")

    run_data = {
        "seed": seed,
        "timestamp": datetime.utcnow().isoformat() + "Z",
        "floors": []
    }

    for stage in range(1, max_stage + 1):
        floor_data = dump_floor_via_console(stage, seed)
        run_data["floors"].append(floor_data)

    # Save dump
    DUMP_DIR.mkdir(parents=True, exist_ok=True)
    dump_file = DUMP_DIR / f"run_{seed.replace(' ', '')}_console.json"
    dump_file.write_text(json.dumps(run_data, indent=2))

    print(f"\n[OK] Dump saved to: {dump_file}")
    return dump_file

if __name__ == "__main__":
    import argparse

    parser = argparse.ArgumentParser(description="Isaac console-based dumper")
    parser.add_argument("--seed", required=True, help="Seed string (e.g. 'BMR9 KSHY')")
    parser.add_argument("--stages", type=int, default=12, help="Number of stages to dump")

    args = parser.parse_args()

    auto_dump_run(args.seed, args.stages)
