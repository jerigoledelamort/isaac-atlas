#!/usr/bin/env python3
"""
Semi-automated console dumper:
1. User starts run with seed
2. Script sends console commands automatically
3. User records what appears on screen after each command
4. We manually parse into JSON

This is the FASTEST way to get first verification data.
"""

import subprocess
import time
from pathlib import Path

CONSOLE_SCRIPT = Path("tools/send_console_command.ps1")

def send_cmd(cmd: str, delay: float = 1.5):
    """Send command to Isaac console."""
    print(f"  -> {cmd}")
    subprocess.run(
        ["powershell.exe", "-ExecutionPolicy", "Bypass", "-File",
         str(CONSOLE_SCRIPT), cmd],
        capture_output=True
    )
    time.sleep(delay)

def main():
    print("[*] Isaac Semi-Automated Console Dumper")
    print()
    print("PREREQUISITES:")
    print("  1. Start a run with your seed")
    print("  2. Make sure console is enabled (~)")
    print("  3. Have screen recording software ready")
    print()
    input("Press ENTER when ready...")

    print("\n[*] Enabling debug mode...")
    send_cmd("debug 5", 2)

    print("\n[*] Walking through stages 1-12...")
    print("[!] RECORD YOUR SCREEN or take notes of what appears!")
    print()

    for stage in range(1, 13):
        print(f"\n{'='*60}")
        print(f"STAGE {stage}")
        print('='*60)

        send_cmd(f"stage {stage}", 3)

        print(f"\n[*] Current stage: {stage}")
        print("[*] Look at bottom of screen for room info from 'debug 5'")
        print(f"[*] Record:")
        print("    - Room name/type")
        print("    - Room variant (number)")
        print("    - Room index")
        print()

        response = input(f"Stage {stage} recorded? (y/n/quit): ").strip().lower()
        if response == 'quit' or response == 'q':
            print("\n[*] Stopping.")
            break
        elif response != 'y':
            print("[!] Skipping...")

    print("\n[OK] Done!")
    print("\n[*] Next steps:")
    print("    1. Review your recording/notes")
    print("    2. Manually create JSON with format:")
    print("       {\"stage\": 1, \"rooms\": [{\"idx\": 84, \"type\": 1, \"variant\": 42}]}")
    print("    3. Save to research/original/game/mods/atlas_dumps/run_<seed>_manual.json")
    print("    4. Run: python tools/compare_with_dump.py <file>")

if __name__ == "__main__":
    main()
