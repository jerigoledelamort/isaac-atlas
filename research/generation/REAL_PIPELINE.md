# Real Pipeline: Level::Init dispatcher (confirmed via disassembly)

## Level::Init (FUN_00744940) — FULL structure

```
0x00744BC7  Установка Level RNG (m_RNG): shifts (5,9,7) в [edi+0x182d4/8/dc/e0]
            seed = Seeds[m_Stage + (alt ? 1 : 0)]

0x00744C42  RNG STEP #1  (первый xorshift перед инициализацией)
            FUN_0074f820 вызывается только при [Game+0x26584]==0x2c

0x00744CCE  RNG STEP #2  (второй xorshift перед диспетчером)

            ┌────── ДИСПЕТЧЕР (0x00745381 switch) ──────┐
            │ [Level]==0xd        → FUN_0074DE30       │
            │ [Level]<=6 &&       → FUN_00742EF0       │
            │   [Game+0x2654c]&0x10000                 │
            │ [Game+0x26584]==0x2c → FUN_007508C0     │
            │ [Level]==9          → FUN_0074A500       │
            │ DEFAULT             → FUN_00740E10  ★   │
            └───────────────────────────────────────────┘

0x00745468  FUN_0073E040 (cleanup комнат)
0x00745491  RNG STEP: m_RNG (для switch по stage type)
0x00745842/56 CALL FUN_0073E0A0 (пост-обработка)
0x00745882  CALL FUN_0073F940
```

## Pack for NORMAL floors (type 0/1/2/4/5): FUN_00740E10

```
0x00740EB8  RNG STEP #3  (инициализация генератора)
            max_rooms = (m_Stage*10)/3 + 5 + (rng & 1)   [+4 для special, etc]
0x00740FF9  RNG STEP #4  (STB query тип комнаты)
0x00741066  RNG STEP #5  (STB query / type select)
...
0x00741A20  DEADEND_MAKER (FUN_009ADBB0)  ← BFS генерация комнат
            внутри: FUN_009B04D0 (BFS loop):
              - 1 RNG шаг для anchor → target = (rng&1)+2
              - 4 RNG шага для non-anchor → bits → target
              - FUN_009B0B00 (get_candidates): 13 RNG шагов на СВОБОДНОЕ направление
              - FUN_009B1B20 (shuffle): n-1 RNG шагов
              - 1 RNG шаг на размещённую комнату (resize 1/3)
0x00741B08  FUN_00739370  ★ Sequential Special Placer
            [см. SPECIAL_PLACEMENT.md — 10 шагов Level RNG]
0x00741B15  FUN_00738650 (clear descriptors)
```

## Итого RNG-поток для boss (FLOOR 1, type 0)

```
Seeds[2] = xorshift^3(StartSeed, 3,23,25)          = 0x0997633D
STEP 1-2: Level::Init
STEP 3-5: FUN_00740E10
STEP 6:   FUN_00739370 boss query   → rng%11+1 = 1   (x boss)
STEP 7:   FUN_009AEF10 / FUN_009B0B00 (get_candidates) — позиционирование
```

boss (1,5) = idx 66 — совпадает с дампом!

## Критическое понимание

1. **FUN_00739370 — это НЕ оркестратор**. Это sequential плейсер после DeadEndMaker.
2. **DeadEndMaker — единственный генератор комнат** (BFS из центров комнат).
3. **5 проходов не существует!** Оркестратор (FUN_0074FBE0) вызывается ТОЛЬКО из pre-pass (FUN_007508C0), который активен только при `[Game+0x26584]==0x2c`.
4. Обычный пайплайн: FUN_00740E10 (max_rooms + queries) → DeadEndMaker (BFS) → FUN_00739370 (specials).