"""Быстрое сравнение дампа консоли с движком."""
import sys
sys.path.insert(0, '.')

from engine.seed_decoder import decode_seed
from engine.floorplan import generate_floorplan

seed = decode_seed('X7RP F2GK')
plan = generate_floorplan(seed=seed, stage_id=1, num_initial_steps=19)

# Game dump: idx -> (type, shape, variant, doors)
game = {
    89: (5, 1, 5024, 15),    # Boss
    75: (8, 1, 8, 15),       # SuperSecret
    100: (2, 1, 15, 15),     # Shop
    46: (4, 1, 12, 15),      # Treasure
    97: (13, 1, 2, 15),      # Sacrifice
    58: (7, 1, 0, 15),       # Secret
    111: (29, 1, 1, 15),     # UltraSecret
    84: (1, 1, 2, 15),       # Default (start)
    70: (1, 6, 472, 164),    # Default 2x1
    85: (1, 1, 141, 15),     # Default
    86: (1, 1, 293, 15),     # Default
    87: (1, 1, 328, 13),     # Default
    59: (1, 10, 1005, 255),  # Default LTR
    88: (1, 1, 72, 15),      # Default
}

eng = {}
for r in plan.rooms:
    eng[r.grid_index] = (int(r.room_type), int(r.shape), 0, r.doors)

print("=== СРАВНЕНИЕ FLOORPLAN ===")
print(f"Seed: 0x{seed:08X}")
print(f"Комнат: engine={len(plan.rooms)}, game={len(game)}")
print()
hdr = f"{'idx':>4} {'eT':>4} {'gT':>4} {'eS':>4} {'gS':>4} {'eD':>4} {'gD':>4}  notes"
print(hdr)
for idx in sorted(set(eng) | set(game)):
    e = eng.get(idx)
    g = game.get(idx)
    et, es, _, ed = e if e else ('-', '-', '-', '-')
    gt, gs, _, gd = g if g else ('-', '-', '-', '-')
    note = ""
    if e and g:
        if et != gt: note += " TYPE!"
        if es != gs: note += " SHAPE!"
        if ed != gd: note += " DOORS!"
    elif e and not g:
        note = " only_engine"
    elif g and not e:
        note = " only_game"
    print(f"{idx:4d} {str(et):>4} {str(gt):>4} {str(es):>4} {str(gs):>4} {str(ed):>4} {str(gd):>4}  {note}")

print()
print("Game types:", sorted(set(v[0] for v in game.values())))
print("Eng  types:", sorted(set(int(r.room_type) for r in plan.rooms)))

# SpawnSeed analysis
print()
print("=== SPAWN SEED ANALYSIS ===")
spawn_seeds = {
    89: 2469542731, 75: 3644821529, 100: 2973179167, 46: 3176859902,
    97: 4018885624, 58: 2604276498, 111: 2864182391,  # truncated to 32-bit
    84: 1662112842, 70: 2717348383, 85: 215005895,
    86: 2155152522, 87: 3816100315, 59: 2789757225, 88: 2407785754,
}
print(f"Level seed: 0x{seed:08X}")
for idx in sorted(spawn_seeds):
    ss = spawn_seeds[idx]
    # Hypothesis 1: seed ^ (idx * 0x01010101)
    h1 = (seed ^ (idx * 0x01010101)) & 0xFFFFFFFF
    print(f"  idx {idx:3d}: SpawnSeed=0x{ss:08X}  hypo1=0x{h1:08X}  match={h1==ss}")
