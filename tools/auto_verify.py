#!/usr/bin/env python3
"""
Auto-verification tool: monitors dump directory and automatically runs comparison.
"""

import os
import sys
import time
import json
from pathlib import Path
from typing import Optional

# Add project root to path
sys.path.insert(0, str(Path(__file__).parent.parent))

from tools.compare_with_dump import compare_with_dump


DUMP_DIR = Path(__file__).parent.parent / "research" / "original" / "game" / "mods" / "atlas_dumps"
LOG_FILE = DUMP_DIR / "atlas_log.txt"
PROCESSED_FILE = Path(__file__).parent / ".processed_dumps.txt"


def get_processed_seeds() -> set:
    """Load list of already processed seeds."""
    if not PROCESSED_FILE.exists():
        return set()
    return set(PROCESSED_FILE.read_text().strip().split('\n'))


def mark_processed(seed: str):
    """Mark seed as processed."""
    with PROCESSED_FILE.open('a') as f:
        f.write(f"{seed}\n")


def find_new_dumps() -> list[Path]:
    """Find unprocessed dump files."""
    if not DUMP_DIR.exists():
        return []

    processed = get_processed_seeds()
    new_dumps = []

    for dump_file in DUMP_DIR.glob("run_*.json"):
        try:
            with dump_file.open() as f:
                data = json.load(f)
                seed = data.get('seed', '')
                if seed and seed not in processed:
                    new_dumps.append((dump_file, seed))
        except Exception as e:
            print(f"⚠️  Error reading {dump_file.name}: {e}")

    return new_dumps


def monitor_mode(interval: int = 5):
    """Monitor dump directory and auto-process new files."""
    print(f"[*] Monitoring {DUMP_DIR}")
    print(f"[*] Waiting for new run_*.json files...")
    print(f"Press Ctrl+C to stop\n")

    try:
        while True:
            new_dumps = find_new_dumps()

            for dump_file, seed in new_dumps:
                print(f"\n{'='*80}")
                print(f"[+] Found new dump: {dump_file.name} (seed: {seed})")
                print(f"{'='*80}\n")

                # Run comparison
                try:
                    compare_with_dump(str(dump_file))
                    mark_processed(seed)
                    print(f"\n[OK] Processed {seed}")
                except Exception as e:
                    print(f"\n[ERROR] Error processing {seed}: {e}")
                    import traceback
                    traceback.print_exc()

            # Check log file for errors
            if LOG_FILE.exists():
                log_size = LOG_FILE.stat().st_size
                if log_size > 0:
                    last_lines = LOG_FILE.read_text().strip().split('\n')[-5:]
                    if any('error' in line.lower() for line in last_lines):
                        print(f"\n[WARN] Recent log entries (check {LOG_FILE}):")
                        for line in last_lines:
                            print(f"    {line}")

            time.sleep(interval)

    except KeyboardInterrupt:
        print(f"\n\n[*] Stopped monitoring")


def process_existing():
    """Process all existing dumps once."""
    new_dumps = find_new_dumps()

    if not new_dumps:
        print("[*] No new dumps found")
        return

    print(f"[*] Found {len(new_dumps)} unprocessed dump(s)\n")

    for dump_file, seed in new_dumps:
        print(f"\n{'='*80}")
        print(f"Processing: {dump_file.name} (seed: {seed})")
        print(f"{'='*80}\n")

        try:
            compare_with_dump(str(dump_file))
            mark_processed(seed)
            print(f"\n[OK] Processed {seed}")
        except Exception as e:
            print(f"\n[ERROR] Error processing {seed}: {e}")
            import traceback
            traceback.print_exc()


if __name__ == '__main__':
    import argparse

    parser = argparse.ArgumentParser(description='Auto-verify dumps')
    parser.add_argument('--monitor', '-m', action='store_true',
                       help='Monitor directory and auto-process new dumps')
    parser.add_argument('--interval', '-i', type=int, default=5,
                       help='Monitoring interval in seconds (default: 5)')

    args = parser.parse_args()

    if args.monitor:
        monitor_mode(args.interval)
    else:
        process_existing()
