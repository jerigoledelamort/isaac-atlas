# Reverse Engineering Artifacts

## PDB Reference

| Параметр | Значение | Статус |
|----------|----------|--------|
| Status | 🟢 Confirmed | 🟢 Confirmed |
| Artifact | isaac-ng_Submission.pdb | 🟢 Confirmed |

**Description:**

В бинарнике присутствует ссылка на PDB-файл `isaac-ng_Submission.pdb`.

Соответствующий PDB отсутствует.

Это подтверждает, что оригинальная сборка была создана с использованием PDB.

---

## Binary Artifacts

| Параметр | Значение | Статус |
|----------|----------|--------|
| Auto Analysis | Completed successfully | 🟢 Confirmed |
| Functions Discovered | 20918 | 🟢 Confirmed |
| Strings Discovered | 16097 | 🟢 Confirmed |

---

## Resource Archives

**Status:** 🟢 Confirmed

| Архив | Путь |
|-------|------|
| config.a | resources/packed/config.a |
| fonts.a | resources/packed/fonts.a |
| graphics.a | resources/packed/graphics.a |
| music.a | resources/packed/music.a |
| sfx.a | resources/packed/sfx.a |
| videos.a | resources/packed/videos.a |
| animations.a | resources/packed/animations.a |

---

## XML Configurations

**Status:** 🟢 Confirmed

| Файл | Назначение |
|------|------------|
| players.xml | Конфигурация игроков |
| items.xml | Конфигурация предметов |
| pocketitems.xml | Конфигурация карманных предметов |
| preload.xml | Предзагрузка ресурсов |
| ambush.xml | Конфигурация засад |
| bossoverlays.xml | Оверлеи боссов |
| giantbook.xml | Конфигурация книги гигантов |

---

## Lua Scripts

**Status:** 🟢 Confirmed

| Скрипт | Путь |
|--------|------|
| main.lua | resources/scripts/main.lua |
| enums.lua | resources/scripts/enums.lua |

---

## Lua VM Functions

**Status:** 🟢 Confirmed

| Функция | Адрес | Назначение |
|---------|-------|------------|
| FUN_008604C0 | 0x008604C0 | Полная инициализация Lua VM |
| FUN_00866960 | 0x00866960 | Регистрация Lua API (реестр) |
| FUN_0086E5E0 | 0x0086E5E0 | Загрузка Lua-скриптов |

---

## Lua API Entry Points

**Status:** 🟢 Confirmed

| Точка входа | Описание |
|-------------|----------|
| _RunCallback | Обязательная точка входа Lua-модов (извлекается через luaL_ref) |
| _UnloadMod | Обязательная точка входа Lua-модов (извлекается через luaL_ref) |

---

## Lua API Mappings

**Status:** 🟢 Confirmed

| Lua метод | C++ функция | Адрес |
|-----------|-------------|-------|
| AddCoins | FUN_00759400 | 0x00759400 |
| FireTear | FUN_00790AF0 | 0x00790AF0 |
| AddCollectible | FUN_0075F0E0 | 0x0075F0E0 |
| FireBomb | FUN_007A0970 | 0x007A0970 |

---

## Lua Registered Classes

**Status:** 🟢 Confirmed

| Класс | Класс | Класс |
|-------|-------|-------|
| Entity | EntityPlayer | EntityNPC |
| EntityTear | Sprite | Vector |
| Color | KColor | EntityRef |
| ProjectileParams | ItemConfig | PathFinder |
| Random | BitSet128 | RNG |

---

## Lua RNG Class

**Status:** 🟢 Confirmed

| Метод | Статус |
|-------|--------|
| GetSeed | 🟢 Confirmed |
| SetSeed | 🟢 Confirmed |
| RandomInt | 🟢 Confirmed |
| RandomFloat | 🟢 Confirmed |

---

## Lua ProjectileParams Class

**Status:** 🟢 Confirmed

| Поле | Статус |
|------|--------|
| Acceleration | 🟢 Confirmed |
| Spread | 🟢 Confirmed |
| HomingStrength | 🟢 Confirmed |
| CurvingStrength | 🟢 Confirmed |

---

## Lua Registration Functions

**Status:** 🟢 Confirmed

### RegisterClass

| Функция | Адрес | Назначение |
|---------|-------|------------|
| FUN_00876530 | 0x00876530 | RegisterClass (вызывает FUN_008a6d90) |
| FUN_008a6d90 | 0x008a6d90 | Создаёт Lua userdata/метатаблицу |

### RegisterMethod

| Функция | Адрес | Назначение |
|---------|-------|------------|
| FUN_00876650 | 0x00876650 | RegisterMethod (сигнатура тип 1) |
| FUN_00876670 | 0x00876670 | RegisterMethod (сигнатура тип 2) |
| FUN_008766b0 | 0x008766b0 | RegisterMethod (сигнатура тип 3) |
| FUN_00876710 | 0x00876710 | RegisterMethod (сигнатура тип 4) |
| FUN_00876770 | 0x00876770 | RegisterMethod (сигнатура тип 5) |

---

## Ghidra Scripts

**Status:** 🟢 Confirmed

| Скрипт | Язык | Статус | Назначение |
|--------|------|--------|------------|
| ExtractLuaAPI.java | Java | 🟢 Confirmed | Извлечение Lua API через анализ CALL инструкций |
| ExtractLuaAPI_SSA.java | Java | 🔴 Rejected | SSA-анализ через HighFunction/Pcode (отклонён) |

**ExtractLuaAPI.java возможности:**
- Открытие функции регистрации FUN_00866960
- Обход инструкций
- Анализ CALL инструкций
- Вывод информации о вызовах
- Компилируется и запускается в Ghidra 12.1.2

---

## Decompiled Functions

**Status:** 🟢 Confirmed

85 декомпилированных функций генерации мира (37,772 строк C-кода).

Индекс: [DECOMP_INDEX.md](../research/generation/DECOMP_INDEX.md)

| Подсистема | Функций | Строк | Ключевые функции |
|------------|---------|-------|------------------|
| Item Pool | 5 | ~3000 | GetCollectible, GetTrinket, GetCard, ItemPoolLoad, ShopPrice |
| Boss System | 3 | ~1625 | BossPoolSelect, BossRoomVariant, BossID |
| Devil/Angel | 3 | ~1213 | DevilRoomDoor, InitDevilAngelRoom, CanSpawnDevilRoom |
| Champion | 1 | 332 | ChampionColor (8 цветов) |
| Curse | 1 | 126 | CurseSystem (6 проклятий) |
| Greed Mode | 3 | ~1750 | GreedModeInit, wave spawning |
| Special Rooms | 3 | ~3222 | SecretExit, AltPath, trapdoors |
| Grid Entity | 2 | ~2240 | GridSpawnSys, DoorSpawn |
| RNG Helpers | 15 | ~5000 | 15 различных RNG функций |
| Room Selection | 4 | ~500 | QueryRoomTypeIndex, room collector, STB load, place_room |
| Остальные | 45 | ~18K | Конфиги, вспомогательные |

---

## World Generation Analysis

**Status:** 🟢 Confirmed

Анализ 14 подсистем генерации мира.

Документ: [SUBSYSTEM_ANALYSIS.md](../research/generation/SUBSYSTEM_ANALYSIS.md)

### Per-subsystem RNG shifts

| Подсистема | Shift >> | Shift << | Shift >> | Источник |
|------------|----------|----------|----------|----------|
| Standard | 3 | 23 | 25 | FUN_006EF890 |
| Item Pool | 1 | 11 | 6 | FUN_00733610 |
| Trinket | 3 | 3 | 25 | FUN_00733ca0 |
| Curse | 5 | 7 | 3 | FUN_00744940 |
| Room Query | 1 | 21 | 20 | FUN_0082c7d0 |

### Room Database

| Параметр | Значение |
|----------|----------|
| Источник | STB-файлы (распакованные из rooms.a) |
| Комнат | 28,000+ |
| Форматов | 12 room shapes |
| Storage | JSON files in research/generation/room_database/ |
| Match rate | 100% (5/5 test seeds) |

### Entity Analysis

| Параметр | Значение |
|----------|----------|
| Источник | entities2.xml |
| Instances | 753,000+ |
| Types | 867 |
| Boss types | 320+ |
| Grid types | 1000+ (type >= 1000) |

---

## Engine Modules

**Status:** 🟢 Confirmed

| Модуль | Файл | Назначение | Строк |
|--------|------|------------|-------|
| Seed Decoder | `engine/seed_decoder.py` | Декодер сидов (FUN_009EB6B0) | ~100 |
| XorShiftRNG | `engine/rng/xorshift.py` | RNG (FUN_009EB880 + FUN_006EF890) | 235 |
| MT19937 | `engine/rng/mt19937.py` | MT19937 fallback | ~80 |
| RNG Helpers | `engine/rng/helpers.py` | Per-subsystem shifts, weighted_pick | ~120 |
| Floorplan | `engine/floorplan/generator.py` | BFS-генерация плана этажа | 555 |
| Room Selector | `engine/rooms/selector.py` | Выбор из 28K STB-комнат | 330 |
| STB Parser | `engine/rooms/stb_parser.py` | Парсер STB-файлов | ~200 |
| Population | `engine/population/spawner.py` | Спавн энтити + champions | ~270 |
| Item Pool | `engine/items/pool.py` | GetCollectible | ~230 |
| Trinket | `engine/items/trinket.py` | GetTrinket | ~115 |
| Card | `engine/items/card.py` | GetCard | ~130 |
| Boss Engine | `engine/bosses/selector.py` | BossRoomVariant | ~250 |
| Devil/Angel | `engine/special/devil_angel.py` | CanSpawnDevilRoom + Init | ~180 |
| Curse | `engine/special/curse.py` | CurseSystem | ~140 |
| Greed | `engine/special/greed.py` | Wave config | ~110 |

**Всего:** ~3050 строк Python кода в engine/

---

## Integration Test

**Status:** 🟢 Confirmed

8-step pipeline test: `tools/integration_test.py`

| Step | Описание | Результат |
|------|----------|-----------|
| 1 | Floorplan generation | 14-16 комнат |
| 2 | Room selection | 100% match (14/14) |
| 3 | Content population | 126 entities (26 NPC + 30 boss + 70 grid) |
| 4 | Curse system | Curse bitmask determined |
| 5 | Boss selection | Variant selected (rare/ultra/DT) |
| 6 | Devil/Angel room | Eligibility checked |
| 7 | Item pool selection | Items for treasure/shop/secret |
| 8 | Greed mode | Wave config per stage |

5/5 test seeds pass: 0x12345678, 0xDEADBEEF, 0xABCDEF01, 0x42424242, 0xCAFEBABE

---

## Notes

| Примечание | Статус |
|------------|--------|
| PDB файл не найден в текущей директории | 🟢 Confirmed |
| Ссылка на PDB извлечена из PE header | 🟢 Confirmed |
| PDB отсутствует — обычная ситуация для релизной сборки | 🟢 Confirmed |
| Steam блокирует выполнение под отладчиком | 🟢 Confirmed |

---

## History

| Дата | Изменения |
|------|-----------|
| 2026 | Initial artifact documentation |
| 2026 | Added Resource Archives, XML Configurations, Lua Scripts |
| 2026 | Added Lua VM Functions, Lua API Entry Points, Lua API Mappings, Lua Registered Classes |
| 2026 | Added Lua RNG Class, Lua ProjectileParams Class, Lua Registration Functions |
| 2026 | Added Ghidra Scripts section (ExtractLuaAPI.java, ExtractLuaAPI_SSA.java) |
| 24.08.2026 | Added Decompiled Functions (85 functions, 37,772 lines), World Generation Analysis (per-subsystem RNG shifts, room database, entity analysis), Engine Modules (15 modules, ~3050 lines), Integration Test (8 steps, 5/5 seeds) |
