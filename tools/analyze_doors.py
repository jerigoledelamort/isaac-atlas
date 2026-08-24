"""Analyze door patterns for each room shape — build bitmask tables."""
import json
from pathlib import Path
from collections import Counter, defaultdict

ROOM_DB = Path(__file__).parent.parent / "research" / "generation" / "room_database"
OUTPUT = Path(__file__).parent.parent / "research" / "generation" / "door_analysis.json"

ROOM_SHAPES = {
    1: "1x1", 2: "IH", 3: "IV", 4: "1x2", 5: "IIV",
    6: "2x1", 7: "IIH", 8: "2x2", 9: "LTL", 10: "LTR",
    11: "LBL", 12: "LBR",
}

# Door slot positions per shape (from BR source + game logic)
# Each shape has predefined door slots. The door bitmask in STB
# tells which slots are active.
# Slots: 0=Left, 1=Up, 2=Right, 3=Down, 4=Left2, 5=Up2, 6=Right2, 7=Down2

# Door positions (x, y) for each shape, 1-indexed (as stored in STB)
# From Basement Renovator Room.Info class
DOOR_SLOTS = {
    1: {  # 1x1 (13x7)
        0: (1, 4),   # Left
        1: (7, 1),   # Up
        2: (13, 4),  # Right
        3: (7, 7),   # Down
    },
    2: {  # IH (15x7)
        0: (1, 4),
        1: (7, 1), 2: (9, 1),  # Two up doors
        2: (15, 4),
        3: (7, 7), 3: (9, 7),  # Two down doors (but slot indices differ)
    },
    # Actually, let's just compute from the data
}


def doors_to_bitmask(doors):
    """Convert door list to a bitmask based on positions."""
    # We'll just count unique (x,y) positions and return the set
    return frozenset((d["x"], d["y"]) for d in doors if d["exists"])


def main():
    # Collect door patterns per shape
    shape_doors = defaultdict(Counter)  # shape -> Counter of door position sets
    shape_door_counts = defaultdict(Counter)  # shape -> Counter of door count
    shape_door_positions = defaultdict(Counter)  # shape -> Counter of (x,y) positions

    files = sorted(ROOM_DB.glob("*.json"))
    files = [f for f in files if f.name != "_overview.json"]

    total_rooms = 0

    for fpath in files:
        with open(fpath, "r", encoding="utf-8") as f:
            data = json.load(f)

        for room in data["rooms"]:
            total_rooms += 1
            shape = room["shape"]
            doors = room["doors"]

            # Count existing doors
            existing = [d for d in doors if d["exists"]]
            shape_door_counts[shape][len(existing)] += 1

            # Track door positions
            for d in existing:
                shape_door_positions[shape][(d["x"], d["y"])] += 1

            # Track unique door position patterns
            pattern = doors_to_bitmask(existing)
            shape_doors[shape][pattern] += 1

    # Build output
    result = {
        "total_rooms": total_rooms,
        "shapes": {},
    }

    for shape_id in sorted(ROOM_SHAPES.keys()):
        shape_name = ROOM_SHAPES[shape_id]
        door_count_dist = shape_door_counts.get(shape_id, Counter())
        position_counts = shape_door_positions.get(shape_id, Counter())
        pattern_counts = shape_doors.get(shape_id, Counter())

        # Top patterns
        top_patterns = []
        for pattern, count in pattern_counts.most_common(20):
            top_patterns.append({
                "positions": sorted(pattern),
                "count": count,
            })

        result["shapes"][shape_name] = {
            "shape_id": shape_id,
            "total_rooms": sum(door_count_dist.values()),
            "door_count_distribution": dict(sorted(door_count_dist.items())),
            "door_positions": {f"{x},{y}": c for (x, y), c in position_counts.most_common(20)},
            "top_patterns": top_patterns,
        }

    with open(OUTPUT, "w", encoding="utf-8") as f:
        json.dump(result, f, indent=2, ensure_ascii=False)

    # Print summary
    print(f"=== Door Pattern Analysis ===")
    print(f"Total rooms: {total_rooms}")
    print()
    for shape_name in [ROOM_SHAPES[s] for s in sorted(ROOM_SHAPES.keys())]:
        s = result["shapes"].get(shape_name)
        if not s:
            continue
        print(f"Shape {shape_name} (id={s['shape_id']}): {s['total_rooms']} rooms")
        dist = s["door_count_distribution"]
        print(f"  Door count distribution: {dist}")
        print(f"  Door positions (top 10):")
        for pos, c in list(s["door_positions"].items())[:10]:
            print(f"    ({pos}): {c}")
        print(f"  Unique patterns: {len(s['top_patterns'])}")
        if s["top_patterns"]:
            p = s["top_patterns"][0]
            print(f"  Most common: {p['positions']} ({p['count']} rooms)")
        print()


if __name__ == "__main__":
    main()
