"""Analyze all entities across 28K rooms — build frequency table, categories, unique entity list."""
import json
from pathlib import Path
from collections import Counter, defaultdict

ROOM_DB = Path(__file__).parent.parent / "research" / "generation" / "room_database"
OUTPUT = Path(__file__).parent.parent / "research" / "generation" / "entity_analysis.json"

# Entity type categories (from game's entities2.xml convention)
# Type < 1000 = NPCs/items, Type >= 1000 = grid entities
def categorize(etype, variant, subtype):
    if etype >= 1000:
        return "grid"
    if etype == 0:
        return "player"
    if 1 <= etype <= 399:
        return "npc"
    if 400 <= etype <= 499:
        return "pickup"
    if 500 <= etype <= 599:
        return "slot"
    if 600 <= etype <= 699:
        return "pickup"  # chests, etc
    if 700 <= etype <= 799:
        return "effect"
    if 800 <= etype <= 899:
        return "npc"  # familiars
    if 900 <= etype <= 999:
        return "effect"
    return "other"

# Known entity names (partial — from wiki/modding docs)
ENTITY_NAMES = {
    # NPCs
    (1, 0, 0): "Gaper",
    (1, 1, 0): "Gusher",
    (1, 2, 0): "Horf",
    (1, 3, 0): "Sucker",
    (1, 4, 0): "Spit",
    (1, 10, 0): "Keeper (Gaper)",
    (1, 30, 0): "Skinny",
    (1, 40, 0): "Trite",
    (1, 50, 0): "Cohort",
    (2, 0, 0): "Fly",
    (2, 64, 0): "Motley Fly",
    (3, 0, 0): "Spider",
    (5, 0, 0): "Clot",
    (5, 1, 0): "Blob",
    (5, 80, 0): "Tar Boy",
    (6, 0, 0): "Mulligan",
    (6, 1, 0): "Mulligoon",
    (6, 2, 0): "Mulliboom",
    (6, 3, 0): "Dangling",
    (9, 0, 0): "Pacer",
    (9, 1, 0): "Gusher (blood)",
    (9, 2, 0): "Skinny (blood)",
    (10, 0, 0): "Horf (variant)",
    (11, 0, 0): "Lump",
    (12, 0, 0): "Host",
    (13, 0, 0): "Monstro",
    (14, 0, 0): "Larry Jr",
    (15, 0, 0): "Hive",
    (16, 0, 0): "Boom Fly",
    (16, 1, 0): "Red Boom Fly",
    (17, 0, 0): "Knights",
    (17, 1, 0): "Knight (bone)",
    (17, 2, 0): "Knight (shell)",
    (18, 0, 0): "Leech",
    (19, 0, 0): "Spelunker",
    (20, 0, 0): "Wall Hugger",
    (21, 0, 0): "Dip",
    (22, 0, 0): "Poky",
    (23, 0, 0): "Mr. Maw",
    (24, 0, 0): "Guts",
    (25, 0, 0): "Worm",
    (26, 0, 0): "Bony",
    (27, 0, 0): "Regy",
    (28, 0, 0): "Hopper",
    (28, 1, 0): "Leaper",
    (29, 0, 0): "Boil",
    (29, 1, 0): "Gut",
    (29, 2, 0): "Sack",
    (30, 0, 0): "Maw",
    (31, 0, 0): "Gasbag",
    (32, 0, 0): "Fistula",
    (33, 0, 0): "Teratoma",
    (34, 0, 0): "Blastocyst",
    (35, 0, 0): "Gemini",
    (36, 0, 0): "Duke of Flies",
    (37, 0, 0): "Peep",
    (38, 0, 0): "Loki",
    (39, 0, 0): "Begotten",
    (40, 0, 0): "Mask + Heart",
    (41, 0, 0): "War",
    (42, 0, 0): "Conquest",
    (43, 0, 0): "Pestilence",
    (44, 0, 0): "Death",
    (45, 0, 0): "The Haunt",
    (46, 0, 0): "Dingle",
    (47, 0, 0): "Mr. Fred",
    (48, 0, 0): "Mega Maw",
    (49, 0, 0): "The Gate",
    (50, 0, 0): "Mega Satan",
    # Pickups
    (5, 40, 0): "Soul Heart",
    (5, 50, 0): "Eternal Heart",
    (5, 51, 0): "Black Heart",
    (5, 52, 0): "Gold Heart",
    (5, 53, 0): "Bone Heart",
    (5, 54, 0): "Rotten Heart",
    (5, 70, 0): "Blended Heart",
    (5, 100, 0): "Heart",
    (5, 300, 0): "Rune",
    (5, 301, 0): "Rune (blank)",
    (5, 310, 0): "Pill (red)",
    (5, 350, 0): "Card",
    (5, 360, 0): "Pill",
    # Grid entities
    (1000, 0, 0): "Rock",
    (1000, 1, 0): "Bomb Rock",
    (1000, 2, 0): "Tinted Rock",
    (1000, 3, 0): "Hard Rock",
    (1000, 4, 0): "Ugly Rock",
    (1000, 5, 0): "Rock (alt)",
    (1000, 6, 0): "Rock (alt2)",
    (1000, 8, 0): "Tinted Rock (alt)",
    (1000, 9, 0): "Rock (hard alt)",
    (1000, 15, 0): "Event Rock",
    (1001, 0, 0): "Bomb",
    (1002, 0, 0): "Spikes",
    (1002, 1, 0): "Retractable Spikes",
    (1002, 2, 0): "Spikes (down)",
    (1002, 3, 0): "Spikes (coward)",
    (1003, 0, 0): "Fire",
    (1003, 1, 0): "Fire (red)",
    (1003, 2, 0): "Fire (blue)",
    (1003, 3, 0): "Fire (purple)",
    (1004, 0, 0): "Poop",
    (1005, 0, 0): "Pit",
    (1006, 0, 0): "Door",
    (1007, 0, 0): "Key Block",
    (1008, 0, 0): "Rail",
    (1009, 0, 0): "Pressure Plate",
    (1009, 1, 0): "Pressure Plate (reward)",
    (1009, 2, 0): "Pressure Plate (trap)",
    (1010, 0, 0): "Teleporter",
    (1011, 0, 0): "Chest",
    (1011, 1, 0): "Stone Chest",
    (1011, 2, 0): "Spiked Chest",
    (1011, 3, 0): "Eternal Chest",
    (1011, 4, 0): "Mimic Chest",
    (1011, 5, 0): "Old Chest",
    (1011, 6, 0): "Wooden Chest",
    (1011, 7, 0): "Haunted Chest",
    (1011, 8, 0): "Cursed Chest",
    (1012, 0, 0): "Rolling Rock",
    (1013, 0, 0): "TNT Barrel",
    (1014, 0, 0): "Cracked Rock",
    (1015, 0, 0): "Cobweb",
    (1016, 0, 0): "KV-99-99",
    (1017, 0, 0): "Soul Jar",
    (1018, 0, 0): "Spike Ball",
    (1019, 0, 0): "Teleporter (Exit)",
    (1020, 0, 0): "Truck (Minecart)",
    (1021, 0, 0): "Button",
    (1022, 0, 0): "Rail (mine)",
    (1023, 0, 0): "Iron Block",
    (1024, 0, 0): "Pulley",
    (1025, 0, 0): "Stairs",
    (1026, 0, 0): "Trapdoor",
    (1027, 0, 0): "Crawlspace",
    (1028, 0, 0): "KV-99-99 (alt)",
    (1029, 0, 0): "KV-99-99 (alt2)",
    (1030, 0, 0): "Gravity Grate",
    # Slots
    (6, 0, 0): "Slot Machine",
    (6, 1, 0): "Blood Donation Machine",
    (6, 2, 0): "Arcade (Shell Game)",
    (6, 3, 0): "Donation Machine",
    (6, 4, 0): "Restock Machine",
    (6, 5, 0): "Fortune Teller",
    (6, 6, 0): "Confessional",
    (6, 7, 0): "Sacrifice Altar",
    (6, 8, 0): "Greed Donation",
    (6, 9, 0): "Battery Bumper",
    (6, 10, 0): "Crane Game",
}


def main():
    entity_counter = Counter()
    type_counter = Counter()
    category_counter = Counter()
    entity_by_file = defaultdict(Counter)
    unique_entities = set()

    files = sorted(ROOM_DB.glob("*.json"))
    files = [f for f in files if f.name != "_overview.json"]

    total_entities = 0
    total_rooms = 0
    rooms_with_entities = 0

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
                    cat = categorize(t, v, s)
                    category_counter[cat] += 1
                    entity_by_file[fname][key] += 1
                    unique_entities.add(key)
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
            "avg_entities_per_room": round(total_entities / total_rooms, 2) if total_rooms else 0,
        },
        "by_category": dict(sorted(category_counter.items(), key=lambda x: -x[1])),
        "by_type": {},
        "top_entities": [],
        "all_entities": [],
    }

    # By type
    for t, c in sorted(type_counter.items()):
        cat = categorize(t, 0, 0)
        result["by_type"][str(t)] = {"count": c, "category": cat}

    # Top 50 entities
    for (t, v, s), c in entity_counter.most_common(50):
        name = ENTITY_NAMES.get((t, v, s), f"Type {t}.{v}.{s}")
        cat = categorize(t, v, s)
        result["top_entities"].append({
            "type": t, "variant": v, "subtype": s,
            "name": name, "category": cat, "count": c,
        })

    # All entities sorted by count
    for (t, v, s), c in entity_counter.most_common():
        name = ENTITY_NAMES.get((t, v, s), f"Type {t}.{v}.{s}")
        cat = categorize(t, v, s)
        result["all_entities"].append({
            "type": t, "variant": v, "subtype": s,
            "name": name, "category": cat, "count": c,
        })

    with open(OUTPUT, "w", encoding="utf-8") as f:
        json.dump(result, f, indent=2, ensure_ascii=False)

    # Print summary
    s = result["summary"]
    print(f"=== Entity Analysis ===")
    print(f"Files: {s['total_files']}")
    print(f"Rooms: {s['total_rooms']}")
    print(f"Rooms with entities: {s['rooms_with_entities']}")
    print(f"Total entity instances: {s['total_entity_instances']}")
    print(f"Unique entity types: {s['unique_entity_types']}")
    print(f"Avg entities/room: {s['avg_entities_per_room']}")
    print()
    print("By category:")
    for cat, c in result["by_category"].items():
        print(f"  {cat:10s}: {c:6d}")
    print()
    print("Top 30 entities:")
    for e in result["top_entities"][:30]:
        print(f"  {e['count']:6d}  {e['category']:8s}  {e['type']:4d}.{e['variant']:3d}.{e['subtype']:3d}  {e['name']}")
    print()
    print(f"Saved to: {OUTPUT}")


if __name__ == "__main__":
    main()
