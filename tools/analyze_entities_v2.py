"""Parse entities2.xml and build complete entity name lookup, then re-analyze rooms."""
import json
import xml.etree.ElementTree as ET
from pathlib import Path
from collections import Counter, defaultdict

ENTITIES_XML = Path(__file__).parent.parent / "research" / "generation" / "entities2.xml"
ROOM_DB = Path(__file__).parent.parent / "research" / "generation" / "room_database"
OUTPUT = Path(__file__).parent.parent / "research" / "generation" / "entity_analysis.json"


def parse_entities_xml():
    """Parse entities2.xml → {(type, variant, subtype): {name, boss, champion, hp, ...}}"""
    tree = ET.parse(ENTITIES_XML)
    root = tree.getroot()
    entities = {}
    for ent in root.findall("entity"):
        eid = int(ent.get("id", "0"))
        variant = int(ent.get("variant", "0"))
        subtype = int(ent.get("subtype", "0"))
        name = ent.get("name", f"Unknown {eid}.{variant}.{subtype}")
        entities[(eid, variant, subtype)] = {
            "name": name,
            "id": eid,
            "variant": variant,
            "subtype": subtype,
            "boss": ent.get("boss", "0") == "1",
            "champion": ent.get("champion", "0") == "1",
            "baseHP": float(ent.get("baseHP", "0")),
            "stageHP": float(ent.get("stageHP", "0")),
            "collisionDamage": float(ent.get("collisionDamage", "0")),
        }
    return entities


def categorize(etype):
    if etype == 0: return "player"
    if etype == 1: return "player"
    if 2 <= etype <= 399: return "npc"
    if 400 <= etype <= 599: return "pickup"
    if 600 <= etype <= 699: return "slot"
    if 700 <= etype <= 999: return "effect"
    if 1000 <= etype <= 1999: return "grid"
    if 2000 <= etype <= 2999: return "grid_decoration"
    if etype >= 3000: return "grid_special"
    return "other"


def main():
    entity_db = parse_entities_xml()
    print(f"Loaded {len(entity_db)} entity definitions from entities2.xml")

    # Build lookup with fallback for missing subtypes
    def lookup(t, v, s):
        key = (t, v, s)
        if key in entity_db:
            return entity_db[key]["name"]
        # Try variant-only
        key2 = (t, v, 0)
        if key2 in entity_db:
            return entity_db[key2]["name"] + (f" (sub={s})" if s else "")
        # Try type-only
        key3 = (t, 0, 0)
        if key3 in entity_db:
            return entity_db[key3]["name"] + f" v{v}" + (f" s{s}" if s else "")
        return f"Unknown {t}.{v}.{s}"

    entity_counter = Counter()
    type_counter = Counter()
    category_counter = Counter()
    unique_entities = set()
    boss_entities = set()

    files = sorted(ROOM_DB.glob("*.json"))
    files = [f for f in files if f.name != "_overview.json"]

    total_entities = 0
    total_rooms = 0
    rooms_with_entities = 0

    # Per-stage entity stats
    stage_entities = defaultdict(Counter)

    for fpath in files:
        with open(fpath, "r", encoding="utf-8") as f:
            data = json.load(f)

        fname = data["file"]
        for room in data["rooms"]:
            total_rooms += 1
            room_ent_count = 0
            for spawn in room["spawns"]:
                for ent in spawn["entities"]:
                    t, v, s = ent["type"], ent["variant"], ent["subtype"]
                    key = (t, v, s)
                    entity_counter[key] += 1
                    type_counter[t] += 1
                    cat = categorize(t)
                    category_counter[cat] += 1
                    unique_entities.add(key)
                    stage_entities[fname][key] += 1
                    if entity_db.get(key, {}).get("boss", False):
                        boss_entities.add(key)
                    total_entities += 1
                    room_ent_count += 1
            if room_ent_count > 0:
                rooms_with_entities += 1

    # Build output
    result = {
        "summary": {
            "total_files": len(files),
            "total_rooms": total_rooms,
            "rooms_with_entities": rooms_with_entities,
            "total_entity_instances": total_entities,
            "unique_entity_types": len(unique_entities),
            "boss_entity_types": len(boss_entities),
            "avg_entities_per_room": round(total_entities / total_rooms, 2) if total_rooms else 0,
            "entity_db_size": len(entity_db),
        },
        "by_category": dict(sorted(category_counter.items(), key=lambda x: -x[1])),
        "by_type": {},
        "top_50_entities": [],
        "all_entities": [],
    }

    # By type with names
    for t, c in sorted(type_counter.items()):
        cat = categorize(t)
        name = lookup(t, 0, 0)
        result["by_type"][str(t)] = {"count": c, "category": cat, "name": name}

    # Top 50
    for (t, v, s), c in entity_counter.most_common(50):
        name = lookup(t, v, s)
        cat = categorize(t)
        is_boss = entity_db.get((t, v, s), {}).get("boss", False)
        result["top_50_entities"].append({
            "type": t, "variant": v, "subtype": s,
            "name": name, "category": cat, "count": c, "boss": is_boss,
        })

    # All entities
    for (t, v, s), c in entity_counter.most_common():
        name = lookup(t, v, s)
        cat = categorize(t)
        is_boss = entity_db.get((t, v, s), {}).get("boss", False)
        hp = entity_db.get((t, v, s), {}).get("baseHP", 0)
        result["all_entities"].append({
            "type": t, "variant": v, "subtype": s,
            "name": name, "category": cat, "count": c,
            "boss": is_boss, "baseHP": hp,
        })

    with open(OUTPUT, "w", encoding="utf-8") as f:
        json.dump(result, f, indent=2, ensure_ascii=False)

    # Print summary
    s = result["summary"]
    print(f"\n=== Entity Analysis (with names) ===")
    print(f"Entity DB: {s['entity_db_size']} definitions")
    print(f"Rooms: {s['total_rooms']}, with entities: {s['rooms_with_entities']}")
    print(f"Total instances: {s['total_entity_instances']}")
    print(f"Unique types: {s['unique_entity_types']}")
    print(f"Boss types: {s['boss_entity_types']}")
    print(f"Avg/room: {s['avg_entities_per_room']}")
    print()
    print("By category:")
    for cat, c in result["by_category"].items():
        print(f"  {cat:18s}: {c:6d}")
    print()
    print("Top 40 entities:")
    for e in result["top_50_entities"][:40]:
        boss = " [BOSS]" if e["boss"] else ""
        print(f"  {e['count']:6d}  {e['category']:18s}  {e['type']:4d}.{e['variant']:3d}.{e['subtype']:3d}  {e['name']}{boss}")

    print(f"\nSaved to: {OUTPUT}")


if __name__ == "__main__":
    main()
