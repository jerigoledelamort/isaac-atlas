# Special Room Placement (FUN_00739370 — Main Generator)

## Overview

After the 5-pass orchestrator (FUN_0074fbe0) generates the base floorplan with
anchor rooms + dead-end specials, the main generator FUN_00739370 sequentially
places additional special rooms on remaining dead-ends.

## Placement Mechanism

Each special room follows this pattern:
```c
// 1. Advance Level RNG (shifts 5,9,7)
rng = xorshift(rng, 5, 9, 7);

// 2. Query room config from STB (shifts 1,21,20 inside FUN_0082c7d0)
room_config = FUN_0082c7d0(rng, 1, 0, type, 0xd, 0, -1, 1, 10, &subtype, ...);

// 3. Find a dead-end to place it on (try resize)
//    FUN_009ae0e0 iterates dead-end list, tries FUN_009b1220 (resize) on each
//    First successful resize → that dead-end gets the special room
dead_end_room = FUN_009ae0e0(levelgen, room_config + 0xe);

// 4. Place the room
if (dead_end_room != 0) {
    FUN_00738ab0(dead_end_room, room_config, rng, ...);
} else {
    // No suitable dead-end found → push to dead-end list for later
    push_to_dead_end_list(dead_end_room);
}
```

## Placement Order (from FUN_00739370)

| Order | Type | Name | Condition | Line |
|-------|------|------|-----------|------|
| 1 | 8 | ANGEL | Devil/angel door conditions | 401 |
| 2 | 2 | BOSS/SECRET | Conditional | 599 |
| 3 | 0x18=24 | ? | Conditional | 818 |
| 4 | 0x15=21 | PLANETARIUM | RNG % 50 == 0, achievement check | 880-897 |
| 5 | 0xd=13 | SUPERSECRET | RNG % 5 != 0 (else planetarium) | 924 |
| 6 | 0xc=12 | CHALLENGE | Conditional | 1009 |
| 7 | 10 | ARCADE | Conditional, subtype 0 or 1 | 1080-1091 |
| 8 | 6 | SACRIFICE | Conditional, difficulty filter | 1335-1348 |
| 9 | 0xb=11 | LIBRARY | Conditional | 1454 |
| 10 | 9 | SECRET | Conditional | 1579 |
| 11 | 1 | DEFAULT (required doors) | Door mask 0x22 | 1775 |
| 12 | 1 | DEFAULT (difficulty 3-9) | | 1863 |

## Key: SuperSecret vs Planetarium

```c
if (stage < 0xb) {  // not stage 11+
    rng_step();
    if (rng % 50 == 0 && achievement_unlocked) {
        // Planetarium (type 0x15=21)
        room = query(type=0x15);
    } else {
        rng_step();
        if (rng % 5 == 0 && achievement_count > 1) {
            goto planetarium;  // also planetarium
        }
        // SuperSecret (type 0xd=13)
        room = query(type=0xd);
    }
}
```

## Key: Sacrifice Room

```c
// Check if sacrifice room should spawn
rng_step();
if (rng % 10 == 0 || achievement_check(0x20)) {
    rng_step();
    // Query sacrifice room (type 6) with difficulty filter
    room = query(type=6, difficulty_filter=iVar7);
    if (room == 0) {
        // Fallback query with standard difficulty
        room = query(type=6, min_diff=1, max_diff=10);
    }
    // Place on dead-end
    dead_end = FUN_009ae0e0(room);
}
```

## Key: Secret Room

```c
// Secret room (type 9) — placed on dead-end
rng_step();
room = query(type=9, subtype=1);
dead_end = FUN_009ae0e0(room);
if (dead_end) {
    FUN_00738ab0(dead_end, room, rng, ...);
}
```

## Dead-End Selection (FUN_009ae0e0)

```c
// Iterates the dead-end list (+0x370..+0x374)
// For each dead-end, tries FUN_009b1220 (try_resize_room)
// First successful resize → returns that room, removes from list
int FUN_009ae0e0(levelgen, shape, variant) {
    for each room_idx in dead_end_list:
        room = rooms_start + room_idx * 0x48;
        if (FUN_009b1220(room, shape, variant)) {  // resize success
            remove room_idx from dead_end_list;
            return room;
        }
    return 0;  // no suitable dead-end
}
```

This means specials are placed on the FIRST dead-end that can be resized
to match the special room's shape — NOT necessarily the furthest one.

## Summary: Full Generation Pipeline

```
1. Level::Init (FUN_00744940)
   ├─ Set Level RNG (seed=Seeds[stage], shifts 5,9,7)
   ├─ Clear room descriptors (FUN_00738650)
   └─ Init devil/angel slots (FUN_00745b70)

2. Pre-pass (FUN_007508c0)
   ├─ Retry: FUN_0074fbe0 (ORCHESTRATOR)
   │   ├─ 5 anchor passes: boss×2, treasure×2, shop×1
   │   ├─ Each: DeadEndMaker → BFS → collect dead-ends → place specials
   │   └─ Dead-ends sorted by BFS distance DESCENDING
   ├─ Place starting room (random pos)
   └─ Query configs: devil, treasure, arcade, secret, sacrifice

3. Main Generator (FUN_00739370) — sequential special placer
   ├─ Angel (8) → dead-end
   ├─ Planetarium (21) OR SuperSecret (13) → dead-end
   ├─ Challenge (12) → dead-end
   ├─ Arcade (10) → dead-end
   ├─ Sacrifice (6) → dead-end
   ├─ Library (11) → dead-end
   ├─ Secret (9) → dead-end
   └─ Default rooms with special doors
```
