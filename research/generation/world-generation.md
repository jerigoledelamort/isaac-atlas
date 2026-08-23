# World Generation — Architecture

## Status: 🔴 Research Phase

## Overview

World generation in TBoI: Repentance+ is a multi-stage pipeline that transforms
a uint32 seed into a fully populated game level. This document captures
everything known about the algorithm, from external research and binary analysis.

---

## Pipeline Overview

```
Seed (uint32)
    │
    ▼
┌─────────────────────────────┐
│  1. RNG Initialization       │  FUN_009eb880 → XorShiftRNG
│     (14 warmup + 1 step)     │  ✅ Reproduced (engine/rng/)
└─────────────────────────────┘
    │
    ▼
┌─────────────────────────────┐
│  2. Floorplan Generation     │  Place rooms on 9×8 grid
│     (BFS expansion)          │  🔴 Not yet researched
└─────────────────────────────┘
    │
    ▼
┌─────────────────────────────┐
│  3. Special Room Placement   │  Boss, Shop, Treasure, Secret, etc.
│     (dead-end assignment)    │  🔴 Not yet researched
└─────────────────────────────┘
    │
    ▼
┌─────────────────────────────┐
│  4. Room Layout Selection    │  Pick layout from rooms.a
│     (QueryRoomTypeIndex)     │  🔴 Not yet researched
└─────────────────────────────┘
    │
    ▼
┌─────────────────────────────┐
│  5. Content Population       │  Items, enemies, pickups
│     (ItemPool, MakeChampion) │  🔴 Not yet researched
└─────────────────────────────┘
```

---

## Stage 1: RNG Initialization — ✅ DONE

Fully reproduced in `engine/rng/`. See `research/rng/rng-architecture.md`.

- `FUN_009eb880` → `XorShiftRNG.initialize(seed)` — 14 warmup + 1 step
- `FUN_006ef890` → `XorShiftRNG.step()` — XORSHIFT (3, 23, 25)
- Verified dynamically: 19/19 fields match game memory

**Key finding**: Game calls `step()` exactly twice after `initialize()` before
the level is generated. Step 1 = StartSeed, step 2 = first generation decision.

---

## Stage 2: Floorplan Generation — 🔴 TODO

### Known Algorithm (from external research)

Source: BorisTheBrave analysis + Florian Himsl video + decompilation

#### Grid

- **9×8 grid** (columns 0-8, rows 0-7)
- Cells numbered with **units digit = x, tens digit = y**: 01, 12, 23, etc.
- Column 0 (x=0) is **unused** — simplifies boundary checks
- Starting room is at **cell 35** (x=5, y=3 — center of grid)

#### Room Count

```
room_count = random(2) + 5 + level * 2.6
```

- `random(2)` → 0 or 1 (uses RNG step)
- `level` = stage number (1-based)
- Basement (stage 1-2): ~7-8 rooms
- Depths (stage 5-6): ~13-14 rooms
- Later stages: more rooms

#### BFS Expansion

1. Place starting room (cell 35) on a queue
2. For each cell in queue, loop over 4 cardinal directions (+10, -10, +1, -1):
   - If neighbour already occupied → skip
   - If neighbour has >1 filled neighbour → skip (prevents loops)
   - If enough rooms already → skip
   - 50% random chance → skip
   - Otherwise: mark neighbour as room, add to queue
3. Cells that don't add any neighbours = **dead ends** (used for special rooms)
4. For maps needing >16 rooms: reseed starting room periodically

#### Validation

- Must have exactly the right number of rooms
- Boss room cannot be adjacent to starting room
- Otherwise: retry from scratch

#### Rebirth Additions (large rooms)

- 2×2, 2×1, L-shaped rooms (11 total shapes, see RoomShape enum)
- When inserting a room, randomly try a big room instead
- Check that space exists for the full room shape
- 95% chance to remove big room from pool after use
- Large boss rooms: replace designated single room, check adjacency

#### Curse of the Labyrinth

- 80% more normal rooms (max 45)
- Only use 6 furthest end rooms for specials
- Pulls from easy, medium, AND hard room pools
- Randomly adds extra normal rooms

### What We Need to Verify

1. **Exact RNG call sequence** — how many `step()` calls per generation decision?
2. **Repentance+ changes** — new room types, Planetarium, alternate paths
3. **Grid numbering** — confirm cell numbering in binary
4. **Room count formula** — confirm for Repentance+
5. **Large room placement** — exact probabilities and logic

### Binary Functions Identified

Found via string reference analysis (LevelGenerator debug strings):

| Ghidra Address | Size | Description |
|----------------|------|-------------|
| `0x00739370` | ~15KB | **Main generation function** — contains `[warn] LevelGenerator could not find a required room` |
| `0x009B0330` | ~200B | `place_room: invalid room` — room placement validation |
| `0x009B04D0` | ~1.5KB | `fail %d/%d in %d loops`, `%d rooms in %d loops` — generation loop with retry |
| `0x009B0B00` | ~120B | `get_neighbor_candidates: out of bounds` — neighbor search |
| `0x009B1220` | ~1.3KB | `try_resize_room`, `try_resize_endroom` — large room resize logic |

### Binary Functions to Investigate

- `0x00739370` — main LevelGenerator function (PRIORITY)
- `Level:QueryRoomTypeIndex` (Lua API → C++ function, address TBD)
- Functions calling `FUN_006ef890` (RNG step) related to level generation
- `FUN_00952410` / `FUN_00959720` (Game creation — from research_log)

---

## Stage 3: Special Room Placement — 🔴 TODO

### Known Algorithm

1. **Boss room**: last item from dead-ends list (furthest from start)
2. **Secret room**: search for empty cell with ≥3 neighbours, not next to dead ends
   - 300 attempts with strict criteria
   - 600 attempts with loosened criteria
   - Then even more loosened
3. **Other specials** (Shop, Treasure, etc.): random dead-end assignment
   - Some guaranteed, some probability-based
   - Sacrifice Room: 1/7 chance (1/3 at full health)

### Repentance+ Additions (TODO: verify)

- Planetarium (replaces Treasure Room under conditions)
- Secret Exit (alt path)
- Red secret rooms (Ultra Secret)
- Death Certificate room

### Room Types (from enums.lua)

| ID | Type | Notes |
|----|------|-------|
| 0 | NULL | |
| 1 | DEFAULT | Normal combat rooms |
| 2 | SHOP | Guaranteed |
| 3 | ERROR | |
| 4 | TREASURE | Guaranteed (or Planetarium) |
| 5 | BOSS | Guaranteed |
| 6 | MINIBOSS | |
| 7 | SECRET | |
| 8 | SUPERSECRET | |
| 9 | ARCADE | |
| 10 | CURSE | |
| 11 | CHALLENGE | |
| 12 | LIBRARY | |
| 13 | SACRIFICE | 1/7 chance |
| 14 | DEVIL | After boss |
| 15 | ANGEL | |
| 16 | DUNGEON | |
| 17 | BOSSRUSH | |
| 18 | ISAACS | |
| 19 | BARREN | |
| 20 | CHEST | |
| 21 | DICE | Repentance |
| 22 | BLACK_MARKET | |
| 23 | GREED_EXIT | |
| 24 | PLANETARIUM | Repentance |
| 25 | TELEPORTER | Unused |
| 26 | TELEPORTER_EXIT | Unused |
| 27 | SECRET_EXIT | Alt path |
| 28 | BLUE | Blue Key |
| 29 | ULTRASECRET | Red secret |
| 30 | DEATHMATCH | |

---

## Stage 4: Room Layout Selection — 🔴 TODO

### Room Shapes (from enums.lua)

| ID | Shape | Size |
|----|-------|------|
| 1 | 1x1 | Normal |
| 2 | IH | Horizontal corridor |
| 3 | IV | Vertical corridor |
| 4 | 1x2 | Vertical big |
| 5 | IIV | Vertical narrow big |
| 6 | 2x1 | Horizontal big |
| 7 | IIH | Horizontal narrow big |
| 8 | 2x2 | Large square |
| 9 | LTL | L-shape top-left |
| 10 | LTR | L-shape top-right |
| 11 | LBL | L-shape bottom-left |
| 12 | LBR | L-shape bottom-right |

### Room Data

- `rooms.a` (655 KB) — packed archive of room layouts
- Archive format: `ARCH000\x01` (custom Isaac format)
- Contains: grid layout (pits, fires, boulders), enemy spawns, doors
- 3 difficulty pools: easy, medium, hard
- Stage 1 of chapter: easy + medium; Stage 2: medium + hard

### Lua API

```lua
-- Level:QueryRoomTypeIndex selects a room from the pool
Level:QueryRoomTypeIndex(RoomType, Visited, RNG, IgnoreGroup)
```

---

## Stage 5: Content Population — 🔴 TODO

### Item Pools (from enums.lua)

| Pool | ID |
|------|----|
| TREASURE | 0 |
| SHOP | 1 |
| BOSS | 2 |
| DEVIL | 3 |
| ANGEL | 4 |
| SECRET | 5 |
| LIBRARY | 6 |
| GOLDEN_CHEST | 8 |
| RED_CHEST | 9 |
| PLANETARIUM | 26 |
| ... | |

### Lua API

```lua
-- ItemPool:GetCollectible selects an item from a pool
ItemPool:GetCollectible(PoolType, Decrease, Seed, DefaultItem)

-- EntityNPC:MakeChampion makes an enemy a champion variant
EntityNPC:MakeChampion(Seed, ChampionColor, Init)
```

---

## Game Files

### Available Resources

| File | Size | Contents |
|------|------|----------|
| `rooms.a` | 656 KB | Room layouts (all stages) |
| `config.a` | 131 KB | Game configuration (items, etc.) |
| `enums.lua` | 5K lines | All game constants |
| `main.lua` | 1.2K lines | Lua API definitions |
| `isaac-ng.exe` | 9.4 MB | Game binary |

### Archive Format

- Magic: `ARCH000\x01`
- Custom Isaac archive format (not standard)
- Community tools exist: "Rick's unpacker", "Resource unpacker"
- Need to unpack `rooms.a` and `config.a` for room layout data

---

## Research Plan

### Phase 1: Binary Analysis
1. Find floorplan generation function in Ghidra (caller of RNG step)
2. Trace the generation call chain from Game creation
3. Document exact RNG call sequence

### Phase 2: Dynamic Verification
1. Attach debugger during New Run
2. Read grid state after floorplan generation
3. Compare with our implementation

### Phase 3: Room Data
1. Unpack `rooms.a` archive
2. Parse room layout format
3. Document room selection algorithm

### Phase 4: Implementation
1. Implement floorplan generator
2. Implement special room placement
3. Implement room layout selection
4. Verify against game

---

## References

- [BorisTheBrave: Dungeon Generation in Binding of Isaac](https://www.boristhebrave.com/2020/09/12/dungeon-generation-in-binding-of-isaac/)
- [Florian Himsl video: Room Generation Explained](https://www.youtube.com/watch?v=1-HIA6-LBJc)
- [Isaac Mechanics Guide (decompilation)](https://gist.github.com/dpatti/4419061)
- `enums.lua` — all game constants
- `main.lua` — Lua API with function signatures
- `research/rng/rng-architecture.md` — RNG pipeline (done)

---

## Changelog

| Date | Author | Changes |
|------|--------|---------|
| 24.08.2026 | NLP-Core-Team | Initial document: pipeline overview, known algorithm from external research, Lua API analysis, game file inventory |
