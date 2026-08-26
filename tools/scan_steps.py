"""Scan steps 1-100 for best match."""
import sys
sys.path.insert(0, '.')

from engine.seed_decoder import decode_seed
from engine.floorplan import generate_floorplan

seed = decode_seed('X7RP F2GK')

game = {
    89: (5, 1), 75: (8, 1), 100: (2, 1), 46: (4, 1), 97: (13, 1),
    58: (7, 1), 111: (29, 1), 84: (1, 1), 70: (1, 6), 59: (1, 10),
    85: (1, 1), 86: (1, 1), 87: (1, 1), 88: (1, 1),
}
game_indices = set(game.keys())

best = (0, 0)
for steps in range(1, 101):
    plan = generate_floorplan(seed=seed, stage_id=1, num_initial_steps=steps)
    eng_indices = set(r.grid_index for r in plan.rooms)
    
    matches = len(eng_indices & game_indices)
    type_matches = 0
    for r in plan.rooms:
        g = game.get(r.grid_index)
        if g and g[0] == int(r.room_type):
            type_matches += 1
    
    room_diff = abs(len(plan.rooms) - 14)
    score = matches + type_matches - room_diff * 2
    
    if score > best[0]:
        best = (score, steps)
        print(f"steps={steps:3d}: rooms={len(plan.rooms):2d} match={matches} "
              f"type_match={type_matches} score={score} **BEST**")
    elif matches >= 8:
        print(f"steps={steps:3d}: rooms={len(plan.rooms):2d} match={matches} "
              f"type_match={type_matches} score={score}")

print(f"\nBest: steps={best[1]} score={best[0]}")
