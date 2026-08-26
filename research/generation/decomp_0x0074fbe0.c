# Decompiled: FUN_0074fbe0 — Floorplan Orchestrator (5 anchor passes)

```c
// Reverse-engineered from isaac-ng.exe @ 0x0074fbe0
// This is the CORE floorplan generator — called from FUN_007508c0
// Performs 5 anchor passes, each spawning a DeadEndMaker + BFS expansion

undefined4 __thiscall FUN_0074fbe0(int *level, int anchor_buf) {
    // 1. Initialize: clear grid (0x1fb entries = 507 = 13*39), clear room-type mask
    
    // Build room-type bitmask: types {0,1,4,6,8,9,10,11,12} allowed
    // (excludes 2=boss, 3=treasure, 5=error, 7=devil)
    type_mask = 0;
    for (t = 0; t < 0xd; t++) {
        if (t != 2 && t != 7 && t != 3 && t != 5) {
            type_mask |= (1 << t);
        }
    }
    
    // 2. MAIN LOOP: 5 passes (local_450 = 0..4)
    for (pass = 0; pass <= 4; pass++) {
        // Special handling for stage 7 (Corpse): checks achievements 0x6e/0x6f
        // to decide if extra rooms needed
        
        // 2a. RNG step: advance Level RNG (shifts 5,9,7)
        level_rng = xorshift(level_rng, 5, 9, 7);
        FUN_009adaf0(level_rng);  // Reset LevelGenerator state
        
        // 2b. Find valid anchor position (random % 11 + 1 for x,y)
        // Retry up to 0x50 (80) times until FUN_009b0180 returns valid
        for (retry = 0; retry < 0x50; retry++) {
            level_rng = xorshift(level_rng, 5, 9, 7);
            anchor_x = level_rng % 0xb + 1;  // 1..11
            level_rng = xorshift(level_rng, 5, 9, 7);
            anchor_y = level_rng % 0xb + 1;  // 1..11
            if (FUN_009b0180(&pos, 1)) break;  // position is free
        }
        
        // 2c. Select room type for this anchor
        if (pass < 2) {
            // PASSES 0-1: BOSS anchors
            // FUN_0074f690 gets stage difficulty → FUN_00422830 selects boss variant
            // FUN_00739080 queries room of type 5 (boss room) with retry
            room_config = FUN_00739080();  // boss room selector
        } else if (pass < 4) {
            // PASSES 2-3: TREASURE anchors  
            // FUN_0082cdd0 → FUN_0082c7d0(rng, 1, 0, type=4, 0xd, ...)
            // type 4 = treasure room query
            room_config = FUN_0082cdd0(rng, 1, fallback, 0, 4, 0xd, ...);
        } else {
            // PASS 4: SHOP anchor
            // type 2 = shop room query
            room_config = FUN_0082cdd0(rng, 1, fallback, 0, 2, 0xd, ...);
        }
        
        // 2d. Create RoomDescriptor via FUN_007381b0
        // Sets: pos, shape, doors=0xffffffff, distance=0
        room = FUN_007381b0(anchor_x, anchor_y, shape);
        FUN_009b0330(room);  // place_room: register in grid
        room->doors[0] = -1;  // +0x20
        room->doors[1] = -1;  // +0x28  
        room->doors[2] = -1;  // +0x2c
        
        // 2e. Recollect dead-ends
        FUN_009afc70();
        
        // 2f. Place room entity (FUN_00738ab0)
        level_rng = xorshift(level_rng, 5, 9, 7);
        FUN_00738ab0(room, config, level_rng, ...);
        
        // 2g. For boss passes: store boss room index
        if (pass < 2) {
            level->boss_idx = level->room_count - 1;
        }
        
        // 2h. Setup doors: 8-direction loop
        // FUN_0074c160 computes door positions per shape
        for (dir = 0; dir < 8; dir++) {
            if (!(door_mask & (1 << dir))) {
                if (FUN_0074c160(shape, dir) != current_pos) {
                    FUN_009b1910(&door_pos);  // mark cell occupied
                }
            }
        }
        
        // 2i. Copy room to anchor buffer (for DeadEndMaker)
        memcpy(local_60, room, 0x30);
        
        // 2j. Determine DeadEndMaker room count
        if (pass < 2) {
            // Boss passes: 3-6 rooms (rng & 3 + 3)
            level_rng = xorshift(level_rng, 5, 9, 7);
            num_rooms = (level_rng & 3) + 3;
        } else {
            // Treasure/Shop passes: 1-3 rooms (rng % 3 + 1)
            level_rng = xorshift(level_rng, 5, 9, 7);
            num_rooms = (level_rng % 3) + 1;
        }
        
        // 2k. DEADEND MAKER → BFS expansion
        // FUN_009adbb0 = DeadEndMaker
        //   - Resets grid, copies type_mask
        //   - Calls FUN_009b04d0 (generation_loop) with num_rooms
        //   - Calls FUN_009afc70 (collect dead-ends)
        //   - Sorts dead-ends by BFS distance (offset +0x40) DESCENDING
        FUN_009adbb0(num_rooms, 0, 0, 0, &type_mask, 0, local_60);
        
        if (failed) return 0;  // retry whole generation
        
        // 2l. Collect ALL dead-ends (both lists)
        FUN_009af0e0(&collected);
        
        // 2m. Place special rooms on dead-ends
        // For each dead-end room, check its type:
        //   type 4 (shop)     → door mask 0x5f
        //   type 6 (sacrifice) → door mask 0xaf  
        //   type 8-12 (angel/secret/arcade/library/challenge) → door mask 0xff
        for each dead_end in collected {
            switch (dead_end->type) {
                case 4:  mask = 0x5f;  break;
                case 6:  mask = 0xaf;  break;
                case 8: case 9: case 10: case 11: case 12:
                         mask = 0xff;  break;
            }
            // Query room of matching type, place via FUN_00738ab0
            FUN_0082c7d0(rng, 1, 0, dead_end_type, 0xd, ..., &mask, ...);
            FUN_00738ab0(dead_end, room_config, rng, ...);
        }
        
        // 2n. Fill occupancy grid
        FUN_009b1950(grid_buf);
    }
    
    return 1;  // success
}
```

## Key Parameters

| Pass | Type | Room Count | Notes |
|------|------|-----------|-------|
| 0 | BOSS | 3-6 (rng&3+3) | Stores boss_idx |
| 1 | BOSS | 3-6 (rng&3+3) | Second boss (Devil/Angel?) |
| 2 | TREASURE | 1-3 (rng%3+1) | |
| 3 | TREASURE | 1-3 (rng%3+1) | |
| 4 | SHOP | 1-3 (rng%3+1) | |

## RNG Steps Per Pass (Level RNG, shifts 5,9,7)
1. `xorshift` → reset LevelGenerator
2. `xorshift` → anchor_x = rng % 11 + 1
3. `xorshift` → anchor_y = rng % 11 + 1
4. (pass<2) `xorshift` → FUN_00739080 internal steps
   (pass>=2) `xorshift` → FUN_0082cdd0 internal steps
5. `xorshift` → FUN_00738ab0 (room placement)
6. (pass<2) `xorshift` → num_rooms = (rng & 3) + 3
   (pass>=2) `xorshift` → num_rooms = (rng % 3) + 1
7. DeadEndMaker internal: BFS uses 4 RNG steps per room + 1 resize + candidates
8. Per dead-end special: `xorshift` → FUN_0082c7d0 (STB query, shifts 1,21,20)
9. Per dead-end special: `xorshift` → FUN_00738ab0

## Dead-End Sorting (CRITICAL)
DeadEndMaker sorts dead-ends by `room->distance` (offset +0x40) in **DESCENDING** order
(selection sort: finds max, swaps to front). This means:
- **BOSS goes on the FURTHEST dead-end** (highest BFS distance)
- Other specials go on progressively closer dead-ends
