"""Download all .stb room files from Derugon/TBoIR-resources repo and parse them."""
import os
import sys
import json
import urllib.request
import urllib.parse
from pathlib import Path

# Add engine to path
sys.path.insert(0, str(Path(__file__).parent.parent))
from engine.rooms.stb_parser import parse_stb, ROOM_TYPES, ROOM_SHAPES

# STB files to download (resources-dlc3 = Repentance+)
STB_FILES = [
    # Normal mode
    "00.special rooms.stb",
    "01.basement.stb",
    "02.cellar.stb",
    "03.burning basement.stb",
    "04.caves.stb",
    "05.catacombs.stb",
    "06.flooded caves.stb",
    "07.depths.stb",
    "08.necropolis.stb",
    "09.dank depths.stb",
    "10.womb.stb",
    "11.utero.stb",
    "12.scarred womb.stb",
    "13.blue womb.stb",
    "14.sheol.stb",
    "15.cathedral.stb",
    "16.dark room.stb",
    "17.chest.stb",
    "26.the void.stb",
    "27.downpour.stb",
    "28.dross.stb",
    "29.mines.stb",
    "30.ashpit.stb",
    "31.mausoleum.stb",
    "32.gehenna.stb",
    "33.corpse.stb",
    "34.mortis.stb",
    "35.home.stb",
    "36.backwards.stb",
    # Greed mode
    "greed/00.special rooms.stb",
    "greed/01.basement.stb",
    "greed/02.cellar.stb",
    "greed/03.burning basement.stb",
    "greed/04.caves.stb",
    "greed/05.catacombs.stb",
    "greed/06.flooded caves.stb",
    "greed/07.depths.stb",
    "greed/08.necropolis.stb",
    "greed/09.dank depths.stb",
    "greed/10.womb.stb",
    "greed/11.utero.stb",
    "greed/12.scarred womb.stb",
    "greed/14.sheol.stb",
    "greed/24.the shop.stb",
    "greed/25.ultra greed.stb",
    "greed/27.downpour.stb",
    "greed/28.dross.stb",
    "greed/29.mines.stb",
    "greed/30.ashpit.stb",
    "greed/31.mausoleum.stb",
    "greed/32.gehenna.stb",
    "greed/33.corpse.stb",
    "greed/34.mortis.stb",
]

BASE_URL = "https://raw.githubusercontent.com/Derugon/TBoIR-resources/master/1.7.9b.J835/resources-dlc3/rooms/"
DOWNLOAD_DIR = Path(__file__).parent.parent / "research" / "generation" / "stb_files"
OUTPUT_DIR = Path(__file__).parent.parent / "research" / "generation" / "room_database"


def download_stb(filename: str) -> bytes | None:
    """Download a single STB file."""
    url = BASE_URL + urllib.parse.quote(filename)
    try:
        with urllib.request.urlopen(url, timeout=30) as r:
            return r.read()
    except Exception as e:
        print(f"  ERROR downloading {filename}: {e}")
        return None


def save_raw_stb(filename: str, data: bytes):
    """Save raw STB file."""
    dest = DOWNLOAD_DIR / filename
    dest.parent.mkdir(parents=True, exist_ok=True)
    dest.write_bytes(data)


def parse_and_summarize(filename: str, data: bytes) -> dict:
    """Parse STB data and return summary."""
    # Write to temp file for parser
    import tempfile
    with tempfile.NamedTemporaryFile(suffix=".stb", delete=False) as f:
        f.write(data)
        tmp_path = f.name

    try:
        stb = parse_stb(tmp_path)
    finally:
        os.unlink(tmp_path)

    # Build summary
    rooms_data = []
    for i, room in enumerate(stb.rooms):
        rooms_data.append({
            "file": filename,
            "index": i,
            "type": room.type,
            "type_name": ROOM_TYPES.get(room.type, f"UNKNOWN({room.type})"),
            "variant": room.variant,
            "subtype": room.subtype,
            "difficulty": room.difficulty,
            "name": room.name,
            "weight": room.weight,
            "width": room.width,
            "height": room.height,
            "shape": room.shape,
            "shape_name": ROOM_SHAPES.get(room.shape, f"UNKNOWN({room.shape})"),
            "door_count": len(room.doors),
            "spawn_count": len(room.spawns),
            "entity_count": sum(len(s.entities) for s in room.spawns),
            "doors": [{"x": d.x, "y": d.y, "exists": d.exists} for d in room.doors],
            "spawns": [
                {
                    "x": s.x, "y": s.y,
                    "entities": [
                        {"type": e.type, "variant": e.variant, "subtype": e.subtype, "weight": e.weight}
                        for e in s.entities
                    ]
                }
                for s in room.spawns
            ],
        })

    # Aggregate stats
    by_type = {}
    by_shape = {}
    by_diff = {}
    for r in rooms_data:
        by_type[r["type_name"]] = by_type.get(r["type_name"], 0) + 1
        by_shape[r["shape_name"]] = by_shape.get(r["shape_name"], 0) + 1
        by_diff[r["difficulty"]] = by_diff.get(r["difficulty"], 0) + 1

    return {
        "file": filename,
        "room_count": len(rooms_data),
        "by_type": by_type,
        "by_shape": by_shape,
        "by_difficulty": by_diff,
        "rooms": rooms_data,
    }


def main():
    DOWNLOAD_DIR.mkdir(parents=True, exist_ok=True)
    OUTPUT_DIR.mkdir(parents=True, exist_ok=True)

    all_data = []
    total_rooms = 0

    print(f"Downloading {len(STB_FILES)} STB files...")
    print("=" * 70)

    for i, filename in enumerate(STB_FILES):
        short_name = filename.replace("/", "_").replace(".stb", "")
        print(f"[{i+1:2d}/{len(STB_FILES)}] {filename}...", end=" ", flush=True)

        # Download
        data = download_stb(filename)
        if data is None:
            continue

        # Save raw
        save_raw_stb(filename, data)

        # Parse
        try:
            summary = parse_and_summarize(filename, data)
        except Exception as e:
            print(f"PARSE ERROR: {e}")
            continue

        total_rooms += summary["room_count"]
        print(f"{summary['room_count']} rooms")

        # Save per-file JSON
        json_path = OUTPUT_DIR / f"{short_name}.json"
        with open(json_path, "w", encoding="utf-8") as f:
            json.dump(summary, f, indent=2, ensure_ascii=False)

        all_data.append(summary)

    print("=" * 70)
    print(f"Total: {len(all_data)} files, {total_rooms} rooms")

    # Save combined summary (without room details for overview)
    overview = {
        "total_files": len(all_data),
        "total_rooms": total_rooms,
        "files": [],
    }

    all_by_type = {}
    all_by_shape = {}
    all_by_diff = {}

    for s in all_data:
        entry = {
            "file": s["file"],
            "room_count": s["room_count"],
            "by_type": s["by_type"],
            "by_shape": s["by_shape"],
            "by_difficulty": s["by_difficulty"],
        }
        overview["files"].append(entry)

        for t, c in s["by_type"].items():
            all_by_type[t] = all_by_type.get(t, 0) + c
        for sh, c in s["by_shape"].items():
            all_by_shape[sh] = all_by_shape.get(sh, 0) + c
        for d, c in s["by_difficulty"].items():
            all_by_diff[d] = all_by_diff.get(d, 0) + c

    overview["all_by_type"] = dict(sorted(all_by_type.items(), key=lambda x: -x[1]))
    overview["all_by_shape"] = dict(sorted(all_by_shape.items(), key=lambda x: -x[1]))
    overview["all_by_difficulty"] = dict(sorted(all_by_diff.items()))

    overview_path = OUTPUT_DIR / "_overview.json"
    with open(overview_path, "w", encoding="utf-8") as f:
        json.dump(overview, f, indent=2, ensure_ascii=False)

    print(f"\nBy type (all files):")
    for t, c in overview["all_by_type"].items():
        print(f"  {t:20s}: {c:5d}")
    print(f"\nBy shape (all files):")
    for s, c in overview["all_by_shape"].items():
        print(f"  {s:10s}: {c:5d}")
    print(f"\nBy difficulty (all files):")
    diff_names = {0: "easy", 1: "medium", 2: "hard", 5: "special", 10: "dev", 15: "??", 20: "??"}
    for d, c in overview["all_by_difficulty"].items():
        print(f"  {d:2d} ({diff_names.get(d, '?'):8s}): {c:5d}")

    print(f"\nSaved to: {OUTPUT_DIR}")


if __name__ == "__main__":
    main()
