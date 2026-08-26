# Complete Floorplan Generation Algorithm (Reverse-Engineered)

## Overview

The TBoI: Repentance+ floorplan generator uses a **5-pass anchor-driven architecture**,
NOT a single BFS expansion. Each pass places an "anchor" room (boss/treasure/shop),
then expands a mini-BFS from that anchor to create dead-ends, then places special
rooms on those dead-ends.

## Full Call Chain

```
Level::Init (FUN_00744940)
  ├─ Set Level RNG: seed = Seeds[stage_id], shifts = (5, 9, 7)
  ├─ FUN_00738650 — clear room descriptors
  ├─ FUN_00745b70 — init devil/angel room slots
  └─ FUN_007508c0 — PRE-PASS
       ├─ FUN_009adaf0 — reset LevelGenerator state
       ├─ RETRY: FUN_0074fbe0 — ORCHESTRATOR (5 passes)
       │    ├─ Pass 0: BOSS anchor → DeadEndMaker(3-6 rooms) → BFS → specials
       │    ├─ Pass 1: BOSS anchor → DeadEndMaker(3-6 rooms) → BFS → specials
       │    ├─ Pass 2: TREASURE anchor → DeadEndMaker(1-3 rooms) → BFS → specials
       │    ├─ Pass 3: TREASURE anchor → DeadEndMaker(1-3 rooms) → BFS → specials
       │    └─ Pass 4: SHOP anchor → DeadEndMaker(1-3 rooms) → BFS → specials
       ├─ Place starting room (random pos, retry until valid)
       ├─ Query devil/treasure/arcade/sacrifice room configs (STB)
       └─ Compute slope (RNG shifts 3,3,26)
```

## RNG Systems

| System | Shifts (>>, <<, >>) | Usage |
|--------|---------------------|-------|
| **Level RNG** | (5, 9, 7) | Grid generation, anchor placement |
| **Slope RNG** | (3, 3, 26) | Boss/treasure slope selection |
| **Slope RNG 2** | (3, 3, 28) | Sacrifice room variant |
| **STB Query** | (1, 21, 20) | Room variant selection (FUN_0082c7d0) |
| **Boss Variant** | from pool struct | Boss room variant (FUN_00422830) |

## Data Structures

### Room Entry (0x48 bytes)
```
Offset  Size  Field
0x00    4     room_index (sequential)
0x08    4     grid_x
00x0c   4     grid_y  
0x10    4     width (from shape table DAT_00c5d378)
0x14    4     height (from shape table DAT_00c5d37c)
0x18    4     shape_id
0x20    4     door_slot_0 (0xffffffff = unset)
0x28    4     door_slot_1
0x2c    4     door_slot_2
0x30    4     tree node (red-black tree for doors)
0x38    4     door_bitmask
0x3c    1     is_dead_end (0 = dead-end, 1 = not)
0x40    4     bfs_distance (used for dead-end SORTING)
0x44    4     ?
0x48    4     room_type (next entry starts here)
```

### Grid: 13 columns × 13 rows = 169 cells
- Grid index = `row * 13 + col`
- Grid stored at `level + 0x14` (array of 169 int32s, -1 = empty)

### Dead-End Lists (in LevelGenerator state)
- `+0x370/+0x374`: primary dead-end list (rooms with is_dead_end=1)
- `+0x37c/+0x380`: secondary dead-end list (rooms with is_dead_end=0)
- `+0x364/+0x368`: all rooms array
- `+0x388`: ? (set to -1 in DeadEndMaker)

## Algorithm Detail: DeadEndMaker (FUN_009adbb0)

```
DeadEndMaker(num_rooms, ..., type_mask, ..., anchor_room):
    1. Reset state: fill grid with -1, copy type_mask
    2. Copy anchor room position from previous state
    3. FUN_009b04d0(num_rooms, anchor) — BFS expansion
    4. FUN_009afc70() — collect dead-ends
    5. Selection sort dead-ends by bfs_distance DESCENDING
       (room with HIGHEST distance goes first → BOSS gets furthest)
    6. If not enough dead-ends: FATAL ("not enough dead ends")
```

## Algorithm Detail: BFS generation_loop (FUN_009b04D0)

```
generation_loop(rng, max_rooms, start_room):
    queue = [start_room]
    rooms_placed = 0
    
    while queue not empty and rooms_placed < max_rooms:
        current = dequeue(queue)
        
        if current == start_room:
            if max_rooms < 0x10:
                # Small expansion: 2-3 rooms
                rng_step()
                target_additions = (rng & 1) + 2
            else:
                target_additions = (end - start) / 0x48  # all candidates
        else:
            # Non-start room: 4 RNG steps for 4 directions
            rng_step(); dir1 = rng & 1
            rng_step(); dir2 = rng & 1  
            rng_step(); dir3 = rng & 1
            rng_step(); dir4 = rng & 1
            target = dir1 + dir2 + dir3 + dir4
            target = min(target, num_candidates)
        
        # Iterate candidates (FUN_009b0b00 = get_neighbor_candidates)
        for each candidate direction (8 directions, shape-aware):
            if FUN_009b0180(pos, door_dir):  # position is free
                neighbors = FUN_009b0440(pos)  # count existing neighbors
                if neighbors < 2:
                    # Can place here
                    if FUN_009b0240(pos, door_dir):  # valid placement
                        rng_step()
                        if rng % 3 == 0:
                            # Resize check (1/3 chance)
                            FUN_0044be50()  # try resize
                        # Add to queue, increment counters
                        rooms_placed++
                        if rooms_placed >= target: break
        
        # Cleanup candidate list
        if rooms_placed >= max_rooms: return
```

## Algorithm Detail: Special Room Placement (in FUN_0074fbe0)

After each DeadEndMaker pass, the orchestrator collects ALL dead-ends and places
special rooms on them:

```
for each dead_end in collected_dead_ends:
    type = dead_end->type
    switch(type):
        case 4:  door_mask = 0x5f   # SHOP
        case 6:  door_mask = 0xaf   # SACRIFICE  
        case 8:  door_mask = 0xff   # ANGEL
        case 9:  door_mask = 0xff   # SECRET
        case 10: door_mask = 0xff   # ARCADE
        case 11: door_mask = 0xff   # LIBRARY
        case 12: door_mask = 0xff   # CHALLENGE
    
    # Mark position in grid
    FUN_0074f690(grid_idx)
    
    # Query matching room from STB
    room_config = FUN_0082c7d0(
        rng, 1, 0, type, 0xd,
        0, -1, 1, 0xf,
        &door_mask, 0, -1
    )
    
    # Place room entity
    FUN_00738ab0(dead_end, room_config, rng, ...)
```

## Shape System

### Shape Offset Table (DAT_00c5d378 / DAT_00c5d37c)
Indexed by `shape_id * 8`:
- Shapes 1-8: standard shapes (1x1, 1x2, 2x1, 2x2, L-shapes)
- Shapes 9-12: extended shapes (used in FUN_009af620 for multi-cell)

### Direction Offsets (DAT_00c5d3e0)
```
[0] = ( 0, -1)  # UP
[1] = ( 0, +1)  # DOWN  
[2] = (-1,  0)  # LEFT
[3] = (+1,  0)  # RIGHT
```

### Door Probability Table (in FUN_009b0b00)
```
Direction weights (local_4c):
[0] = 0x30  (48)   # dir 0
[1] = 0x18  (24)   # dir 1
[2] = 0x18  (24)   # dir 2
[3] = 0x18  (24)   # dir 3
[4] = 0x18  (24)   # dir 4
[5] = 0x48  (72)   # dir 5
[6] = 0x48  (72)   # dir 6
[7] = 0x24  (36)   # dir 7
[8] = 0x24  (36)   # dir 8
[9] = 0x24  (36)   # dir 9
[10] = 0x24 (36)   # dir 10
[11] = 0x18 (24)   # dir 11
[12] = 0x18 (24)   # dir 12
```

## What's Still Missing

1. **SpawnSeed derivation**: How `d.SpawnSeed` is computed from Level RNG
   - Likely: SpawnSeed = Level RNG state at room placement time
   - Need to trace FUN_00738ab0 to confirm

2. **Secret/UltraSecret/Sacrifice placement**: 
   - Pre-pass queries configs but doesn't place them
   - Actual placement likely in FUN_00739370 (main generator) or post-gen
   - Type 13 (SuperSecret) and type 29 (UltraSecret) not in orchestrator's type mask

3. **Door mask computation**: 
   - FUN_0074c160 computes door positions per shape
   - Need to verify against game dumps (doors=0 in our dump)

4. **Alt-path differences** (types 4/5):
   - Different anchor types? Different room counts?
   - Stage 7 (Corpse) has special handling
