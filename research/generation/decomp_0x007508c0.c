# Decompiled: FUN_007508c0 — Pre-pass (Level Slope + Trailmix + Anchor)

```c
// Reverse-engineered from isaac-ng.exe @ 0x007508c0
// Called BEFORE FUN_0074fbe0 orchestrator
// Sets up: starting room, devil/angel room configs, treasure/shop/arcade queries

void FUN_007508c0(int *level) {
    // 1. Advance Level RNG (shifts 5,9,7)
    level_rng = xorshift(level_rng, 5, 9, 7);
    FUN_009adaf0(level_rng);  // Reset LevelGenerator
    
    // 2. RETRY LOOP: call FUN_0074fbe0 until success
    do {
        result = FUN_0074fbe0(anchor_buf, 0x75093f, level_rng);
    } while (result == 0);  // retry until floorplan succeeds
    
    // 3. Find starting room position (retry until valid)
    do {
        level_rng = xorshift(level_rng, 5, 9, 7);
        start_x = level_rng % 0xb + 1;  // 1..11
        level_rng = xorshift(level_rng, 5, 9, 7);
        start_y = level_rng % 0xb + 1;
    } while (!FUN_009b0180(&pos, 1));  // position must be free
    
    // 4. Place starting room
    // FUN_009add30 creates + places room with type/variant
    start_room = FUN_009add30(start_x, start_y, 1, -1, -1, -1);
    
    // 5. Query starting room variant (type 2 = default room, shape 1)
    start_variant = FUN_0082c720(0, 1, 2, -1);
    
    // 6. Advance RNG, place starting room entity
    level_rng = xorshift(level_rng, 5, 9, 7);
    FUN_00738ab0(start_room, start_variant, level_rng, ...);
    
    // 7. Store starting room grid index
    level->start_grid_idx = start_y * 0xd + start_x;
    
    // 8. Query DEVIL room (type 3, subtype 0xd)
    level_rng = xorshift(level_rng, 5, 9, 7);
    devil_room = FUN_0082c7d0(level_rng, 1, 0, 3, 0xd, ...);
    // Store in level->devil_room_slot
    
    // 9. Query TREASURE room (type 0x16 = 22, subtype 0xd)
    level_rng = xorshift(level_rng, 5, 9, 7);
    treasure_room = FUN_0082c7d0(level_rng, 1, 0, 0x16, 0xd, ...);
    // Store in level->treasure_room_slot
    
    // 10. Query ARCADE room (type 0x10 = 16, subtype 0xd)
    level_rng = xorshift(level_rng, 5, 9, 7);
    arcade_room = FUN_0082c7d0(level_rng, 1, 0, 0x10, 0xd, ...);
    // Store in level->arcade_room_slot
    
    // 11. Compute slope/difficulty modifiers
    // Based on achievements (0xe4, 0xe5, 0xe6 flags)
    // Determines: num_bosses (1 or 2), num_treasures (1 or 2)
    
    // 12. RNG-based slope selection (shifts 3,3,0x1a)
    // Uses separate RNG with shifts (3, 3, 26) for slope
    slope_rng = xorshift(level_rng, 3, 3, 0x1a);
    slope_a = slope_rng % num_bosses;
    slope_rng = xorshift(slope_rng, 3, 3, 0x1a);
    slope_b = slope_a + slope_rng % num_treasures;
    
    // 13. Query SECRET room (type 2, subtype slope_b)
    secret_rng = xorshift(level_rng, 3, 3, 0x1a);  // NOTE: different shifts!
    secret_room = FUN_0082c7d0(secret_rng, 1, 0, 2, 0xd, ..., slope_b, -1);
    // Store in level->secret_room_slot
    
    // 14. Query SACRIFICE/CHALLENGE room (type 0xf = 15, subtype 1)
    level_rng = xorshift(level_rng, 3, 3, 0x1c);  // shifts (3, 3, 28)
    sacrifice_room = FUN_0082c7d0(level_rng, 1, 0, 0xf, 0xd, ..., 1, -1);
    // Store in level->sacrifice_room_slot
    
    // 15. For stage 7 (Corpse): query extra room (type 5, subtype 0x58)
    if (level->stage == 7) {
        level_rng = xorshift(level_rng, 5, 9, 7);
        extra_room = FUN_0082c7d0(level_rng, 1, 0x21, 5, 0xd, ..., 0x58, -1);
        // Store in level->extra_room_slot
    }
}
```

## Key Findings
1. **Slope RNG uses DIFFERENT shifts**: (3, 3, 0x1a) and (3, 3, 0x1c) — NOT (5, 9, 7)!
2. **Starting room placed AFTER orchestrator** — not before
3. **Secret/Sacrifice rooms queried but NOT placed here** — just config stored
4. **Two RNG systems in play**:
   - Level RNG: shifts (5, 9, 7) — for grid generation
   - Slope RNG: shifts (3, 3, 26/28) — for room variant selection
5. **STB Query RNG**: shifts (1, 21, 20) — inside FUN_0082c7d0

## Room Type IDs (confirmed from decompilation)
| ID | Name | Context |
|----|------|---------|
| 1 | DEFAULT | Starting room |
| 2 | BOSS | Also used for secret room query |
| 3 | DEVIL | Devil room config |
| 4 | SHOP | Orchestrator pass 4 |
| 5 | ERROR/EXTRA | Boss room, Corpse extra |
| 6 | SACRIFICE | Dead-end special |
| 7 | DEVIL_DOOR | Excluded from type mask |
| 8 | ANGEL | Dead-end special |
| 9 | SECRET | Dead-end special |
| 10 | ARCADE | Dead-end special |
| 11 | LIBRARY | Dead-end special |
| 12 | CHALLENGE | Dead-end special |
| 0x10=16 | ARCADE_CONFIG | Pre-pass query |
| 0x16=22 | TREASURE_CONFIG | Pre-pass query |
| 0xf=15 | SACRIFICE_CONFIG | Pre-pass query |
