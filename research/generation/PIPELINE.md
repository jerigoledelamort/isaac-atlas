# Generation Pipeline — Full Discovery

## The REAL pipeline (from disassembly of Level::Init dispatcher)

Level::Init (FUN_00744940) is MUCH larger than Ghidra decompiled.
After RNG setup, it contains a **DISPATCHER** (switch) at ~0x00745380:

```
┌─ Level::Init (FUN_00744940) ─────────────────────────────────┐
│                                                                │
│  1. Set Level RNG: seed=Seeds[stage], shifts (5,9,7)          │
│  2. Set 2nd RNG:  seed=same, shifts (1,5,19)  [param+0x60b9]  │
│  3. 1× xorshift Level RNG                                      │
│  4. If [Game+0x26584]==0x2c → FUN_0074f820 (Perlin noise)     │
│  5. FUN_00738650 (clear descriptors)                           │
│  6. FUN_00745b70 (init devil/angel)                            │
│                                                                │
│  ── DISPATCHER (switch by EDX = [Level+0]) ─────────────────  │
│  │ EDX == 0xd(13)  → FUN_0074de30 (6 fixed rooms template)   │
│  │ [Game+0x26584]==0x2c → FUN_007508c0 (pre-pass w/ retry)   │
│  │ EDX == 9        → FUN_0074a500 (special stage 9 gen)      │
│  │ ELSE (default)  → FUN_0074fbe0 (ORCHESTRATOR, 5 passes)   │
│  └──────────────────────────────────────────────────────────  │
│                                                                │
│  7. COMMON POST: CALL 0x0074E040                              │
│     ├─ Clear occupancy grid (507 entries = 0xffffffff)        │
│     ├─ xorshift Level->m_RNG (shifts from +0x182d8/dc/e0)    │
│     ├─ STB query: type=3 (DEVIL), subtype=0xd                 │
│     ├─ STB query: type=0x16 (TREASURE), subtype=0xd           │
│     ├─ STB query: type=0x10 (ARCADE), subtype=0xd             │
│     └─ FUN_0082c720(0x23,0x10,0x29a,...) (extra config)       │
│                                                                │
│  8. xorshift Level->m_RNG (1 step)                            │
│                                                                │
│  9. Switch by [Game+0x2c8c8] (m_StageType):                   │
│     ├─ ==2 → JMP +0x2d5 (special post for type 2)             │
│     ├─ ==3 → JMP +0x2cc (special post for type 3)             │
│     └─ else → check [Level]==0xc → JMP (stage 12 post)       │
│                                                                │
│  10. MORE post-processing (starting room? specials?)          │
└────────────────────────────────────────────────────────────────┘
```

## Key Finding: Pre-pass is NOT for normal floors!

`FUN_007508c0` (pre-pass) is called ONLY when `[Game+0x26584]==0x2c`
(special mode, likely Greed or Repentance-specific).

For **normal floors** (stage types 0/1/2/4/5), the path is:
```
orchestrator (FUN_0074fbe0) → post (0x0074E040) → switch by stage type
```

This explains why our generator produces 22 rooms instead of 14:
we were calling pre-pass logic (starting room, devil/treasure queries)
which consumes extra RNG steps and shifts the entire sequence.

## Three Generation Paths

| Condition | Function | Description |
|-----------|----------|-------------|
| EDX == 0xd | FUN_0074de30 | 6 fixed rooms template (stage 13?) |
| [Game+0x26584] == 0x2c | FUN_007508c0 | Pre-pass with retry loop |
| EDX == 9 | FUN_0074a500 | Special stage 9 generation |
| **else (default)** | **FUN_0074fbe0** | **Orchestrator (5 anchor passes)** |

## FUN_0074de30 (6 fixed rooms — EDX==0xd path)

Creates a fixed template of 6 rooms:
```
FUN_009add30(6,6,1, ...)   — center room (start?)
FUN_009add30(6,7,4, ...)   — room below center
FUN_009add30(5,8,4, ...)   — room further down-left
FUN_009add30(4,7,4, ...)   — room left
FUN_009add30(4,6,1, ...)   — room up-left
FUN_009add30(7,7,2, ...)   — room right
```
Then 7 STB queries (subtypes 1,5,4,5,1,2,10) + 6× FUN_00738ab0 (place entities).
Then 3 more queries (devil=3, treasure=0x16, arcade=0x10).
This is a COMPLETE generation for special stages (EDX==0xd).

## RNG Systems (confirmed)

| System | Shifts | Location | Usage |
|--------|--------|----------|-------|
| Level RNG (param+0x60b5) | (5, 9, 7) | Level::Init | Grid generation |
| 2nd RNG (param+0x60b9) | (1, 5, 19) | Level::Init | Unknown (placement?) |
| Level->m_RNG (+0x182d4) | dynamic | FUN_0074de30 | Post-processing queries |
| STB Query | (1, 21, 20) | FUN_0082c7d0 | Room variant selection |

## What we need to fix in generator.py

1. **Remove pre-pass** — don't call starting room / devil / treasure queries before orchestrator
2. **Call orchestrator directly** — 5 anchor passes (already implemented)
3. **Add post-processing** (0x0074E040):
   - Clear occupancy grid
   - 3 STB queries (devil/treasure/arcade) — these consume Level->m_RNG, not Level RNG
4. **Find starting room placement** — likely in step 9-10 (switch by stage type)
5. **Two RNG streams**: Level RNG (5,9,7) for generation, Level->m_RNG for queries
