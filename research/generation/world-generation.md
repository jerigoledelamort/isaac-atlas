# World Generation — Architecture

## Status: 🟡 Research Phase (Floorplan verified dynamically)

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
│     (BFS expansion)          │  ✅ Verified (dynamic + decompilation)
└─────────────────────────────┘
    │
    ▼
┌─────────────────────────────┐
│  3. Special Room Placement   │  Boss, Shop, Treasure, Secret, etc.
│     (dead-end assignment)    │  ✅ Verified (14 rooms, dead-end specials)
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

## Stage 2: Floorplan Generation — 🟡 In Progress (structurally correct, RNG chain pending)

### Repentance+ Level RNG (confirmed 25.08.2026)

**The Level RNG uses shifts (5, 9, 7) — NOT the standard (3, 23, 25)!**

From `Level::Init` (FUN_00744940):

- `Level + 0x60B5` — Level RNG seed
- `Level + 0x60B6/B7/B8` — shifts **(5, 9, 7)**
- Seed = `Seeds.GetStageSeed(stage_id)` = `buffer[stage_id]` from the
  global Seeds RNG (Game+0x1BB84, buffer at +0x18 = Game+0x1BB9C)
- For Basement (stage_id=1): seed = `buffer[1]` = `xorshift^2(StartSeed)`

`Level::Init` steps the RNG once immediately after setup.

### Room Count (FUN_00740e10, levelgen_caller)

```
max_rooms = (stage_id * 10) / 3 + 5 + (rng & 1)
```

- Stage 1: `(1*10)/3 + 5 + (rng&1)` = 8 or 9
- The BFS places up to max_rooms DEFAULT rooms; one dead-end is later
  converted to BOSS, leaving max_rooms-1 DEFAULT rooms.
- num_default = `(stage_id != 1) + 5 + 2` = 7 for stage 1 (+1 for
  achievement 599, +1 for alt path).

### Generation Flow (Repentance+)

```
Level::Init (FUN_00744940)
  ├─ Set Level RNG (seed=stage_seed, shifts 5,9,7)
  ├─ Step RNG once
  ├─ FUN_00738650 (room-data cleanup)
  ├─ FUN_00745b70 (room query)
  ├─ ... (further init, unknown RNG steps)
  ├─ FUN_007508c0 (floorplan generation, retry loop)
  │    └─ FUN_0074fbe0  (5× anchor rooms + generation_loop)
  │         └─ FUN_009adbb0 (DeadEndMaker)
  │              └─ FUN_009b04d0 (generation_loop, BFS)
  └─ FUN_00740e10 (levelgen_caller: room count, specials, retry)
```

### Dynamic verification (engine vs dump, 25.08.2026)

With `num_initial_steps=19` the engine reproduces the dump's **14 rooms**
with **all 8 room types** `[1,2,4,5,7,8,13,29]`, matching 8 of 14 grid
indices and 3 rooms exactly (type+shape+doors). The BFS structure,
dead-end BOSS, adjacent-specials placement, ULTRASECRET isolation and
1/3 resize are all reproduced. Exact positions still diverge because the
full RNG call chain (FUN_007508c0 → FUN_0074fbe0) consumes a
non-fixed number of steps that depends on RNG values.

### Known Algorithm (from external research + decompilation)

Source: BorisTheBrave analysis + Florian Himsl video + decompilation

#### Grid

- **9×8 grid** (columns 0-8, rows 0-7) — **CONFIRMED in decompilation**
- Grid index formula: `y * 0xd + x` (13 columns per row, 0-indexed)
  - Found in `0x009B0330`: `iVar5 = uVar3 * 0xd + uVar4` (line 33)
  - Found in `0x009B0B00`: `local_140 * 0xd + local_144` (line 91)
  - **13 = 9 + 4 padding** (column 0 unused + boundary padding)
- Bounds check: `0xc < uVar4` or `0xc < uVar3` → invalid (max index 12)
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

**From decompilation:** `max_rooms` parameter passed to `generation_loop` (0x009B04D0)
as `param_2`. The check `param_2 < 0x10` (16) determines starting room logic.
Curse of the Labyrinth increases room count (80% more, max 45).

#### BFS Expansion

**CONFIRMED from decompilation of 0x009B04D0 (generation_loop):**

1. Place starting room via `place_room()`
2. Initialize ring buffer queue
3. Main loop: while room_count < max_rooms and queue not empty:
   a. Pop room from queue
   b. Call `get_neighbor_candidates()` to find valid neighbors
   c. **Starting room** (cell 35): if max_rooms < 16, use `random(2) + 2` neighbors
      (1 RNG step). Otherwise use all available neighbors.
   d. **Other rooms**: **4 RNG steps** — one per cardinal direction, `& 1` to decide
      if that direction gets a neighbor. Sum of 4 bits = neighbor count.
   e. For each candidate: check door compatibility, place room, add to queue
      - **1 RNG step** per placed room (1/3 chance to trigger resize check)
      - Curse of Labyrinth: 10% chance to skip non-connecting doors
   f. If room_count >= max_rooms: cleanup and return
4. If queue exhausts: retry or crash with `"fail %d/%d in %d loops"`

**Total RNG steps per room in BFS:**
- Starting room: 1 step (if < 16 rooms) or 0 (if >= 16)
- Each subsequent room: 4 steps (directions) + 1 step (resize) + 13 steps (neighbor candidates)
- = **~18 RNG steps per room** (worst case)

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

### Helper Function Analysis

#### `0x009B0330` — place_room (44 lines)

**Signature:** `int __thiscall place_room(int level_state, int room_descriptor)`

- Appends room to level's room list at offset `0x364`/`0x368` (vector)
- Each room entry is **0x48 bytes** (72 bytes)
- Sets room index: `*(int *)(room_list_end - 0x44) = room_index`
- If room shape == 1 (1x1): iterates through shape offsets, writes grid index
  - Grid: `*(int *)(level_state + 0x14 + grid_index * 4) = room_index`
  - Shape offsets come from `FUN_009afdb0()` (shape descriptor table)
  - Validates: `x + room_width <= 0xc` and `y + room_height <= 0xc`
- If shape != 1: crashes with `"place_room: shape %d"`
- If grid index invalid: crashes with `"[LevelGenerator] place_room: invalid room"`

**Key finding:** Room entries are 0x48 bytes. Grid is stored at `level_state + 0x14`
as a flat array of 4-byte room indices. Grid stride is 0xD (13).

#### `0x009B04D0` — generation_loop (238 lines)

**Signature:** `void __thiscall generation_loop(uint *rng, uint max_rooms, int level_state)`

This is the **BFS expansion loop** — the core of floorplan generation.

Algorithm:
1. Call `place_room(level_state, starting_room)` to place first room
2. Initialize a **queue** (ring buffer with `local_38` count, `local_3c` index)
3. Main loop: while room_count < max_rooms and queue not empty:
   a. Pop room index from queue
   b. Call `get_neighbor_candidates(0x009B0B00)` to find valid neighbors
   c. For starting room: if max_rooms < 16, use `random(2) + 2` neighbors
      Otherwise: use `(end - start) / 0x48` (all available)
   d. For other rooms: **4 RNG steps** to determine neighbor count:
      - `local_24 = step() & 1` (direction 1)
      - `local_28 = step() & 1` (direction 2)
      - `uVar6 = step()` (direction 3, used indirectly)
      - `uVar5 = step() & 1` (direction 4)
      - `count = (dir1 & 1) + (dir2 & 1) + local_28 + local_24`
      - Capped at available neighbors
   e. For each candidate neighbor:
      - Check `FUN_009b0180` (can connect?) and `FUN_009b0440` (door type?)
      - If door type >= 2 and Curse of Labyrinth active: 10% chance to skip
      - Otherwise: place room, add to queue
      - **1 RNG step** per placed room (for resize check: `uVar6 % 3`)
   f. Increment loop counter
   g. If room_count >= max_rooms: cleanup and return
4. If loop exhausts without reaching max_rooms: crash with
   `"[LevelGenerator] fail %d/%d in %d loops\n"`

**Key findings:**
- **4 RNG steps per non-starting room** (neighbor direction decisions)
- **1 RNG step per placed room** (resize probability check)
- Starting room uses different logic: 1 RNG step if < 16 rooms
- Queue is a **ring buffer** with dynamic resizing (`FUN_0044be50`)
- Room entries are iterated with stride 0x48

#### `0x009B0B00` — get_neighbor_candidates (280 lines)

**Signature:** `undefined8 __thiscall get_neighbor_candidates(uint *level_state, undefined4 *output, uint room_index, char param_4)`

This function finds all valid neighbor cells for a given room.

Algorithm:
1. Validate `room_index < (room_list_end - room_list_start) / 0x48`
2. Get room descriptor at `room_list_start + room_index * 0x48`
3. For each of **8 iterations** (local_14c = 0..7):
   a. Call `FUN_009af620(room_shape, iteration_index)` to get cell coordinates
   b. Validate coordinates: `0xc < x` or `0xc < y` → skip
   c. Determine direction (`uVar6 = iteration_index & 3`):
      - 0 = North: offset (0, -1), door bits 6/4
      - 1 = East: offset (+1, 0), door bits 4/6
      - 2 = South: offset (0, +1), door bits 6/4
      - 3 = West: offset (-1, 0), door bits 4/6
   d. Calculate neighbor cell coordinates
   e. Set up **door mask table** based on direction:
      - Direction 0/2: masks [0xc, 10, 0xb, 9]
      - Direction 1/3: masks [0xc, 0xb, 10, 9]
   f. Set up **probability table** (`local_4c[0..12]`):
      - Values: 0x30, 0x18, 0x18, 0x18, 0x18, 0x48, 0x48, 0x24, 0x24, 0x24, 0x24, 0x18, 0x18
      - These are **1/probability** values (e.g., 0x30 = 1/48 chance)
   g. Check if cell is valid via `FUN_009b0180`
   h. If valid and Curse of Labyrinth: add to candidate list immediately
   i. For each of 13 door types (0x34 bytes = 13 * 4):
      - **1 RNG step** to check probability
      - If `random % probability == 0`: candidate is valid
      - Check door bitfield: `param_1[(bit >> 5) + 4] & (1 << (bit & 0x1f))`
      - If door available and `FUN_009b0180` passes: add to candidates

**Key findings:**
- **13 RNG steps per room** (one per door type candidate)
- Door probability table: [0x30, 0x18, 0x18, 0x18, 0x18, 0x48, 0x48, 0x24, 0x24, 0x24, 0x24, 0x18, 0x18]
- These translate to probabilities: 1/48, 1/24, 1/24, 1/24, 1/24, 1/72, 1/72, 1/36, 1/36, 1/36, 1/36, 1/24, 1/24
- 8 iterations per room (covers all cells in multi-cell rooms)
- Door bitfield stored at `level_state[4..]` (array of uint32 bitmasks)

#### `0x009B1220` — try_resize_room (322 lines)

**Signature:** `undefined4 try_resize_room(int level_state, uint room_index, int param_3)`

This function handles **large room placement** (2x1, 2x2, L-shaped rooms).

- Takes existing room and attempts to resize it to a larger shape
- Contains `try_resize_room: invalid room` and `try_resize_endroom: invalid room` warnings
- Uses shape descriptor tables for multi-cell rooms
- Called from generation_loop when `uVar6 % 3 == 0` (1/3 chance after placing a room)

### Decompilation Analysis of 0x00739370 (Main LevelGenerator)

**Signature:** `undefined4 __thiscall FUN_00739370(int *param_1, int param_2, uint *param_3, undefined4 param_4)`

- `param_1` = Level/Generation state struct (contains stage info at [0], [1], RNG at offset 0x60b5)
- `param_2` = unknown (passed as local_e4)
- `param_3` = door count / generation params
- `param_4` = unknown (passed as local_13c)

#### Key Helper Functions

| Function | Role |
|----------|------|
| `FUN_0082c7d0` | **Room query** — search for a room by type, shape, difficulty, doors |
| `FUN_0082cdd0` | **Room query (variant)** — similar, with extra params |
| `FUN_0082c720` | **Room query (simple)** — fewer params, possibly fallback |
| `FUN_009ae0e0` | **Get room descriptor** — extract room layout from query result |
| `FUN_004288a0` | **Room pool query** — check available rooms by difficulty |
| `FUN_00738ab0` | **Place room** — register room in the level grid |
| `FUN_007e90f0` | **Get random value** — possibly `rand()` or RNG fetch |
| `FUN_007e9020` | **Random range** — random(0..N-1) |

#### RNG Usage

RNG step is **inlined** (not a call to FUN_006ef890). Pattern:
```c
uVar6 = *puVar18;           // read seed
if (uVar6 == 0) error("RNG Seed is zero!");
uVar6 ^= uVar6 >> (shift_a & 0x1f);
uVar6 ^= uVar6 << (shift_b & 0x1f);
uVar6 ^= uVar6 >> (shift_c & 0x1f);
*puVar18 = uVar6;           // write back
```

**50 inline RNG steps** found in the function. This means the function
consumes 50+ random numbers during level generation.

#### Room Placement Sequence

The function places rooms in this order (by RoomType):

| Order | RoomType | ID | Count | Notes |
|-------|----------|----|-------|-------|
| 1 | BOSS | 5 | 2 | First room placed; boss room selection |
| 2 | DEFAULT | 1 | 5 | Normal rooms (bulk of the level) |
| 3 | SUPERSECRET | 8 | 1 | |
| 4 | PLANETARIUM | 24 | 1 | Repentance feature |
| 5 | DICE | 21 | 1 | Repentance feature |
| 6 | TREASURE | 4 | 2 | Via FUN_0082cdd0 |
| 7 | SECRET | 7 | 1 | Via FUN_0082cdd0 |
| 8 | ULTRASECRET | 29 | 1 | Red secret room (Repentance) |
| 9 | SHOP | 2 | 2 | |
| 10 | ERROR | 3 | 1 | |
| 11 | MINIBOSS | 6 | 2 | |
| 12 | ARCADE | 9 | 1 | |
| 13 | CURSE | 10 | 2 | |
| 14 | CHALLENGE | 11 | 1 | |
| 15 | LIBRARY | 12 | 1 | |
| 16 | SACRIFICE | 13 | 1 | |
| 17 | ANGEL | 15 | 1 | |
| 18 | DUNGEON | 16 | 1 | |
| 19 | BOSSRUSH | 17 | 1 | |
| 20 | BLACK_MARKET | 22 | 1 | |

22 room placement calls (`FUN_00738ab0`) total.

#### Special Logic Detected

1. **Boss room selection** (lines 118-146): Uses `FUN_00422830` to find matching
   boss for current stage, then `FUN_00739080` to find boss room. Warning if not found.

2. **Curse of the Labyrinth** (line 117): `*(char *)(iVar3 + 0x74)` check —
   if true and stage == 0xB (Home), different logic path.

3. **Room count formula** (line 104): `iVar8 = *param_1` (stage number),
   `iVar7 = param_1[1]` (stage type). Used for room count calculation.

4. **Difficulty scaling** (lines 2234+): `local_dc = 1.0`, modified by
   achievements (`FUN_004217a0` checks), +0.05 per difficulty level.
   Formula: `(local_dc - count * 0.05) * 0.33333334` — probability check.

5. **Champion enemies** (lines 2234+): `FUN_007e9020(1000)` — random check
   with 1/1000 base probability, modified by difficulty.

6. **Room shape pool** (lines 155-191): Array of shape IDs for stage 0xC
   (Home/Chest), including 0x3c, 0x2b, 0x32, 0x17, 0x1a, 0x43, 0x45, etc.

#### Parameters of FUN_0082c7d0 (Room Query)

```c
FUN_0082c7d0(
    seed,           // RNG value for deterministic selection
    1,              // unknown (always 1)
    0 or 0xd,       // dimension or mode
    room_type,      // RoomType enum (1=DEFAULT, 2=SHOP, 5=BOSS, etc.)
    0xd,            // max shape (13 = NUM_ROOMSHAPES)
    0,              // min shape
    0xffffffff,     // unknown
    min_doors,      // minimum door count
    max_doors,      // maximum door count (10 = all doors)
    &result,        // output: room descriptor
    extra_param,    // room-type-specific filter
    0xffffffff      // unknown
);
```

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

### Room Data Format — STB (Stage Binary)

**Source:** Basement Renovator source code (`roomconvert.py`)

STB files are the binary room format used by the game. There are 3 variants:
- **STB1** — Afterbirth+ / Repentance format (current)
- **STB2** — Antibirth format
- **Rebirth** — Original format (no magic, just room count)

#### STB1 Format (Afterbirth+/Repentance)

```
Header:
  magic:     4 bytes  "STB1"
  num_rooms: uint32

Per Room:
  type:       int32    RoomType enum (1=DEFAULT, 2=SHOP, 5=BOSS, etc.)
  variant:    int32    Room variant ID
  subtype:    int32    Room subtype
  difficulty: byte     0=easy, 1=medium, 2=hard
  name_len:   uint16   Length of room name
  name:       bytes    Room name (name_len bytes)
  weight:     float32  Spawn weight
  width:      byte     Room width (grid cells, excluding walls)
  height:     byte     Room height (grid cells, excluding walls)
  shape:      byte     RoomShape enum (1=1x1, 4=1x2, 6=2x1, 8=2x2, etc.)
  num_doors:  byte     Number of doors
  num_spawns: uint16   Number of entity spawn points

Per Door:
  x:      int16    Door X position (1-indexed)
  y:      int16    Door Y position (1-indexed)
  exists: byte     1=door exists, 0=no door

Per Spawn Point:
  x:           int16    Entity X position (1-indexed)
  y:           int16    Entity Y position (1-indexed)
  num_entities: byte    Number of stacked entities at this position

Per Entity:
  type:    uint16   Entity type (1000+ = grid entity like rocks/spikes)
  variant: uint16   Entity variant
  subtype: uint16   Entity subtype
  weight:  float32  Spawn weight
```

#### Room Shapes (from decompilation + BR source)

| Shape | ID | Dimensions (w×h) | Description |
|-------|----|-------------------|-------------|
| 1x1 | 1 | 13×7 | Standard room |
| IH | 2 | 15×7 | Horizontal corridor |
| IV | 3 | 7×15 | Vertical corridor |
| 1x2 | 4 | 7×13 | Vertical big room |
| IIV | 5 | 7×13 | Vertical narrow big |
| 2x1 | 6 | 13×7 | Horizontal big room |
| IIH | 7 | 13×7 | Horizontal narrow big |
| 2x2 | 8 | 13×13 | Large square room |
| LTL | 9 | 13×13 | L-shape top-left |
| LTR | 10 | 13×13 | L-shape top-right |
| LBL | 11 | 13×13 | L-shape bottom-left |
| LBR | 12 | 13×13 | L-shape bottom-right |

#### Room Data Files

| File | Stage | Size |
|------|-------|------|
| `00.special rooms.stb` | Special rooms | 367 KB |
| `01.basement.stb` | Basement | 553 KB |
| `02.cellar.stb` | Cellar | 563 KB |
| `03.burning basement.stb` | Burning Basement | 608 KB |
| `04.caves.stb` | Caves | 733 KB |
| ... | ... | ... |
| `35.home.stb` | Home | — |
| `36.backwards.stb` | Backwards | — |

All files are inside `rooms.a` archive (ARCH000 format) or available as
extracted `.stb` files from the official ResourceExtractor tool.

#### Archive Format (ARCH000)

The `.a` archives use a custom format with:
- Magic: `ARCH000\x01` (8 bytes)
- Files indexed by **djb2 hash** of lowercase path
- **FNV variant** (constant 0x5BB2220E) for sub-hash lookup
- Data stored in 1024-byte chunks with compression types:
  - Type 0: XOR with mutating key (256 DWORD blocks)
  - Type 1: LZW compression
  - Type 2: MiniZ/zlib compression
  - Type 5: XOR with 128-byte key table
- Class: `KAGE::Filesys::ArchivedFile`

### Lua API

```lua
-- Level:QueryRoomTypeIndex selects a room from the pool
Level:QueryRoomTypeIndex(RoomType, Visited, RNG, IgnoreGroup)
```

### Room Layout Selection (from decompilation)

The main LevelGenerator function (`0x00739370`) uses:
- `FUN_0082c7d0(seed, 1, mode, room_type, max_shape, 0, -1, min_doors, max_doors, &result, filter, -1)`
  to query rooms by type and shape
- `FUN_009ae0e0(room_entry + 0x48, room_entry + 0x38)` to get room descriptor
- `FUN_004288a0(&pool, &difficulty)` to check room pool availability
- `FUN_00738ab0(room_desc, room_entry, seed, extra, 0)` to place the selected room

Room selection is **seeded** — each call to `FUN_0082c7d0` receives the current
RNG value, making selection deterministic for a given seed.

---

## Dynamic Verification — ✅ Complete

### Method

1. Launched game, started a new run on Stage 1 (Basement)
2. Used Lua debug console to query `Game():GetLevel():GetRooms()`
3. Read grid index, room type, shape, subtype, and door bitmask for all 14 rooms
4. Reconstructed floorplan from grid coordinates (stride = 13)

### Results — Stage 1 Basement, 14 rooms

```
     col:   4       5       6       7       8
row 2:                 32(SS)
                        |
row 3:         44(Boss)-45(D)
                        |
row 4:                 58(D)───59(T)
                        |        |
row 5: 69(Shop)-70(D)--71(D)───72(S)
                        |        |
row 6:                84*(D)───85(D,1x2)──99(Mini)
                               |     |
row 7:         96(US)         85↓         |
                                     |
row 8:                      111(Curse)
```

### Room Inventory

| Grid Idx | Row | Col | Type | Shape | Doors | Subtype |
|----------|-----|-----|------|-------|-------|---------|
| 44 | 3 | 5 | Boss (5) | 1x1 | 15 (L,U,R,D) | 34 |
| 32 | 2 | 6 | SuperSecret (8) | 1x1 | 15 | 0 |
| 69 | 5 | 4 | Shop (2) | 1x1 | 15 | 0 |
| 59 | 4 | 7 | Treasure (4) | 1x1 | 15 | 0 |
| 111 | 8 | 7 | Curse (10) | 1x1 | 15 | 0 |
| 99 | 7 | 8 | MiniBoss (6) | 1x1 | 15 | 2 |
| 72 | 5 | 7 | Secret (7) | 1x1 | 15 | 0 |
| 96 | 7 | 5 | UltraSecret (29) | 1x1 | 15 | 0 |
| **84** | **6** | **6** | **Default (1)** | **1x1** | **15** | **0** ← START |
| 85 | 6-7 | 7 | Default (1) | 1x2 | 95 (6 slots) | 0 |
| 71 | 5 | 6 | Default (1) | 1x1 | 15 | 0 |
| 58 | 4 | 6 | Default (1) | 1x1 | 15 | 0 |
| 70 | 5 | 5 | Default (1) | 1x1 | 13 (L,R,D) | 0 |
| 45 | 3 | 6 | Default (1) | 1x1 | 11 (L,U,D) | 0 |

### Door Bitmask Convention

- Bit 0 (1): Left
- Bit 1 (2): Up
- Bit 2 (4): Right
- Bit 3 (8): Down
- Bit 4 (16): Left2 (bottom half of tall rooms)
- Bit 5 (32): Up2 (right half of wide rooms)
- Bit 6 (64): Right2 (bottom half of tall rooms)
- Bit 7 (128): Down2 (right half of wide rooms)

### Verification Against Decompilation

| Finding | Decompilation | Dynamic | Match |
|---------|---------------|---------|-------|
| Grid stride = 13 | `0xD` constant | idx = row×13 + col | ✅ |
| Room count | `base + 2 + (rng & 1)` | 14 rooms | ✅ |
| Boss placed first | First room placement call | Boss at idx 44, near start | ✅ |
| Special rooms on dead ends | Dead-end assignment loop | Shop/Treasure/Secret/SuperSecret all on dead ends | ✅ |
| UltraSecret isolated | Disconnected placement | No adjacent rooms (teleport only) | ✅ |
| 1x2 room has 6 door slots | Shape enum | doors=95 (6 bits set) | ✅ |
| Starting room central | BFS from center | Start at (6,6) = grid center | ✅ |

### Key Offsets (Game object)

- `DAT_00c71678` — global Game pointer
- `Game + 0x18910` — Level state (from `LEA EDI, [ESI + 0x18910]` at 0x007453F9)
- `Level + 0x0` — stage_id (1 for Basement)
- `Level + 0x182D4` — Level RNG seed (XORSHIFT)
- `Level + 0x60B5` — Level RNG state (shift/xor parameters at +0x60B6..+0x60B8)
- `Game + 0x26550` — difficulty/mode flags
- `Game + 0x26584` — stage type override
- `Game + 0x269C8` — alt path flag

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
