"""Rebuild overview from cached JSON files."""
import json
from pathlib import Path

OUTPUT_DIR = Path(__file__).parent.parent / "research" / "generation" / "room_database"
all_data = []
total_rooms = 0

for f in sorted(OUTPUT_DIR.glob("*.json")):
    if f.name == "_overview.json":
        continue
    with open(f, "r", encoding="utf-8") as fh:
        s = json.load(fh)
    all_data.append(s)
    total_rooms += s["room_count"]

print(f"Total: {len(all_data)} files, {total_rooms} rooms")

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

with open(OUTPUT_DIR / "_overview.json", "w", encoding="utf-8") as f:
    json.dump(overview, f, indent=2, ensure_ascii=False)

print("\nBy type (all files):")
for t, c in overview["all_by_type"].items():
    print(f"  {t:20s}: {c:5d}")

print("\nBy shape (all files):")
for s, c in overview["all_by_shape"].items():
    print(f"  {s:10s}: {c:5d}")

diff_names = {"0": "easy", "1": "medium", "2": "hard", "5": "special", "10": "dev", "15": "??", "20": "??"}
print("\nBy difficulty (all files):")
for d, c in overview["all_by_difficulty"].items():
    name = diff_names.get(str(d), "?")
    print(f"  {str(d):>3s} ({name:8s}): {c:5d}")

# Top 10 files by room count
print("\nTop 10 files by room count:")
sorted_files = sorted(all_data, key=lambda x: -x["room_count"])
for s in sorted_files[:10]:
    print(f"  {s['room_count']:5d}  {s['file']}")

# Per-file breakdown for normal mode
print("\nNormal mode stages:")
for s in all_data:
    if not s["file"].startswith("greed/"):
        types = ", ".join(f"{t}:{c}" for t, c in sorted(s["by_type"].items(), key=lambda x: -x[1])[:3])
        print(f"  {s['file']:40s} {s['room_count']:5d} rooms  [{types}]")
