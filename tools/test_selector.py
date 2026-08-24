"""Test room selector."""
from engine.rooms import RoomSelector

selector = RoomSelector("research/generation/room_database")

# Summary for stage 1
summary = selector.get_stage_summary(stage_id=1)
print("Stage 1 summary:")
print(f"  Total rooms: {summary['total_rooms']}")
print(f"  By type: {summary['by_type']}")
print(f"  By shape: {summary['by_shape']}")
print()

# Select a DEFAULT room
room = selector.query(seed=0x12345678, room_type=1, shape=1, stage_id=1)
if room:
    print(f"Selected DEFAULT 1x1 room:")
    print(f"  Variant: {room.variant}, Difficulty: {room.difficulty}")
    print(f"  Weight: {room.weight}, Doors: {len(room.doors)}")
    print(f"  Entities: {sum(len(s.entities) for s in room.spawns)}")
else:
    print("No room found!")

print()

# Select a BOSS room from special rooms
boss = selector.query(seed=0xDEADBEEF, room_type=5, shape=1, stage_id=0)
if boss:
    print(f"Selected BOSS room:")
    print(f"  Variant: {boss.variant}, Name: {boss.name}")
    print(f"  Entities: {sum(len(s.entities) for s in boss.spawns)}")
else:
    print("No boss room found!")

print()

# Select multiple rooms with different seeds
print("Selecting 5 DEFAULT rooms with different seeds:")
for i in range(5):
    r = selector.query(seed=0x10000 + i * 0x1111, room_type=1, shape=1, stage_id=1)
    if r:
        ent_count = sum(len(s.entities) for s in r.spawns)
        print(f"  Seed 0x{0x10000 + i * 0x1111:08X}: variant={r.variant}, diff={r.difficulty}, ents={ent_count}")
