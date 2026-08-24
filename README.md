# Isaac Atlas

**Isaac Atlas** — исследовательская платформа для полного воспроизведения генерации мира
**The Binding of Isaac: Repentance+** и последующего построения базы данных всех внутренних сидов.

## Архитектура

Проект состоит из двух независимых частей:

- **engine/** — библиотека воспроизведения генерации (чистая логика, без GUI).
  Декодирование сидов, воспроизведение RNG, генерация этажей, выбор комнат,
  спавн энтити, выбор предметов/боссов/проклятий, сериализация, верификация.
- **atlas/** — пользовательское приложение поверх engine.
  CLI, GUI, REST API, веб-интерфейс, поиск, анализ.

Engine не зависит от Atlas. Atlas использует Engine через публичный API.

## Структура

```
isaac-atlas/
├── engine/                        # Библиотека (Isaac Engine)
│   ├── seed_decoder.py            # Декодер сидов (FUN_009EB6B0)
│   ├── rng/                       # RNG-система
│   │   ├── xorshift.py            # XorShiftRNG (FUN_009EB880 + FUN_006EF890)
│   │   ├── mt19937.py             # MT19937 fallback
│   │   └── helpers.py             # make_rng, random_float, weighted_pick, SHIFTS
│   ├── floorplan/                 # Генерация плана этажа (BFS на сетке 13×13)
│   │   └── generator.py           # 14-16 комнат, специальные комнаты на dead-ends
│   ├── rooms/                     # Выбор комнат из STB-базы
│   │   ├── stb_parser.py          # Парсер STB-файлов
│   │   └── selector.py            # Взвешенный выбор (QueryRoomTypeIndex)
│   ├── population/                # Спавн энтити в комнатах
│   │   └── spawner.py             # Champion assignment (8 цветов, FUN_00409120)
│   ├── items/                     # Система предметов
│   │   ├── pool.py                # ItemPoolEngine (GetCollectible, shifts >>1/<<11/>>6)
│   │   ├── trinket.py             # TrinketEngine (GetTrinket, shifts >>3/<<3/>>25)
│   │   └── card.py                # CardEngine (GetCard, 4 пула по CardType)
│   ├── bosses/                    # Система боссов
│   │   └── selector.py            # BossEngine (BossRoomVariant, rare/ultra/DT)
│   └── special/                   # Специальные системы
│       ├── devil_angel.py         # DevilAngelEngine (CanSpawnDevilRoom + Init)
│       ├── curse.py               # CurseEngine (bitmask, shifts >>5/<<7/>>3)
│       └── greed.py               # GreedEngine (wave config per stage)
│
├── atlas/                         # Приложение (Isaac Atlas)
│   └── cli.py                     # Командная строка
│
├── research/                      # Исследования и RE
│   ├── binary-passport.md         # PE-заголовки, хеши, метаданные isaac-ng.exe
│   ├── hashes.md                  # Криптографические хеши файлов
│   ├── version.md                 # Версия игры
│   ├── rng/                       # Исследование RNG
│   │   ├── rng-architecture.md    # Архитектура RNG (XORSHIFT, функции)
│   │   └── seed-decoding.md       # Спецификация декодера сидов
│   ├── generation/                # RE генерации мира
│   │   ├── SUBSYSTEM_ANALYSIS.md  # Анализ 14 подсистем из 85 декомпилированных функций
│   │   ├── DECOMP_INDEX.md        # Индекс 85 декомпилированных функций (37,772 строк)
│   │   ├── world-generation.md    # Документ-каркас генерации мира
│   │   ├── door_analysis.json     # Анализ дверей 28K комнат
│   │   ├── entity_analysis.json   # Анализ 753K энтити, 867 типов
│   │   ├── decomp_*.c             # 85 декомпилированных функций
│   │   └── room_database/         # 28K комнат в JSON для выбора
│   ├── ghidra/                    # Проект Ghidra + декомпиляция
│   └── original/                  # Оригинальные файлы игры (бинарники, ресурсы)
│
├── tools/                         # Инструменты и тесты
│   ├── integration_test.py        # Полный пайплайн: seed→floorplan→rooms→entities→items→bosses
│   ├── analyze_doors.py           # Анализ дверей всех 12 форм комнат
│   ├── analyze_entities.py        # Анализ энтити из entities2.xml
│   ├── parse_stb.py               # Парсер STB-файлов комнат
│   └── test_selector.py           # Тест выбора комнат
│
├── docs/                          # Документация
│   ├── project_map.md             # Карта бинарника (функции, строки, подсистемы)
│   ├── research_log.md            # Журнал исследований
│   ├── artifacts.md               # Каталог RE-артефактов
│   ├── progress_report.md         # Отчёт о прогрессе
│   ├── specifications/            # Формальные спецификации
│   ├── guides/                    # Руководства
│   └── decisions/                 # Архитектурные решения (ADR)
│
└── tests/                         # pytest тесты
    ├── test_seed_decoder.py       # Тесты декодера сидов
    ├── test_rng.py                # Тесты RNG
    └── test_rng_verification.py   # Верификация RNG vs дизассемблер
```

## Философия

1. **Сначала исследование** — изучение оригинальной игры
2. **Потом документация** — фиксация обнаруженных закономерностей
3. **Потом реализация** — код на основе документации
4. **Потом тестирование** — проверка совпадения с оригиналом
5. **Только потом перебор** — enumerator и database

См. [MISSION.md](MISSION.md) и [RULES.md](RULES.md).

## Быстрый старт

```bash
# Тесты
python -m pytest tests/ -v

# CLI
python -m atlas.cli decode-seed "BMR9 KSHY"
python -m atlas.cli encode-seed 87067453
python -m atlas.cli validate-seed "BMR9 KSHY"

# Полный пайплайн генерации
python tools/integration_test.py
```

## Engine API

### RNG

```python
from engine.rng import XorShiftRNG, make_rng, random_float, SHIFTS

# Стандартный RNG (shifts 3/23/25)
rng = XorShiftRNG()
rng.initialize(0x12345678)
val = rng.step()  # xorshift: >>3, <<23, >>25

# Подсистема-специфичный RNG
item_rng = make_rng(0x12345678, "item_pool")   # shifts >>1, <<11, >>6
trinket_rng = make_rng(0x12345678, "trinket")   # shifts >>3, <<3, >>25
curse_rng = make_rng(0x12345678, "curse")       # shifts >>5, <<7, >>3
```

### Генерация этажа

```python
from engine.floorplan import generate_floorplan, render_floorplan

plan = generate_floorplan(seed=0x12345678, stage_id=1)
print(render_floorplan(plan))  # ASCII-карта этажа
# 14-16 комнат: DEFAULT, BOSS, TREASURE, SHOP, SECRET, ARCADE, и др.
```

### Выбор комнат

```python
from engine.rooms import RoomSelector
from pathlib import Path

selector = RoomSelector(Path("research/generation/room_database"))
room = selector.query(seed=0x12345678, room_type=1, shape=1, stage_id=1)
# Взвешенный выбор из 28K комнат (QueryRoomTypeIndex)
```

### Предметы, боссы, проклятия

```python
from engine.items import ItemPoolEngine, TrinketEngine, CardEngine
from engine.bosses import BossEngine
from engine.special import DevilAngelEngine, CurseEngine, GreedEngine

# Предмет из пула (20 попыток, fallback на item 25)
item = item_engine.get_collectible(seed=0x12345678, pool_type=0, stage=1)

# Тринкет (golden 1/50, flag 0x8000)
trinket = trinket_engine.get_trinket(seed=0x12345678, is_repentance=True)

# Босс (rare 1/10, ultra, double trouble, fallback Monstro)
boss = boss_engine.select_boss(seed=0x12345678, stage=1, boss_pool_id=1)

# Проклятие этажа (bitmask 0x1-0x20)
curse = curse_engine.init_curses(level_seed=0x12345678, stage=1)

# Devil/Angel room (только stage 8, 2+ дверей)
can_spawn = devil_engine.can_spawn_devil_room(stage=8, ...)
```

## Документация

| Документ | Описание |
|----------|----------|
| [MISSION.md](MISSION.md) | Философия и цели |
| [ARCHITECTURE.md](ARCHITECTURE.md) | Архитектура системы |
| [ROADMAP.md](ROADMAP.md) | План разработки |
| [RULES.md](RULES.md) | Правила разработки |
| [SUBSYSTEM_ANALYSIS.md](research/generation/SUBSYSTEM_ANALYSIS.md) | Анализ 14 подсистем генерации |
| [DECOMP_INDEX.md](research/generation/DECOMP_INDEX.md) | Индекс 85 декомпилированных функций |

## Верификация с игрой (Lua-мод)

Для динамической верификации движка against реальной игры используется Lua-мод
**Isaac Atlas Dumper** (`mods/isaac-atlas-dumper/`). Мод выгружает данные
генерации мира (все этажи забега) в JSON при игре с конкретным сидом.

### Запуск одной командой

В проекте есть готовые скрипты, которые всё делают автоматически:
устанавливают мод, включают debug console и запускают игру из
`research/original/game/`:

```bash
# PowerShell (рекомендуется)
.\run_dumper.ps1

# или двойной клик по bat-файлу
run_dumper.bat
```

Флаги:
- `.\run_dumper.ps1 -NoRun` — только установить мод (не запускать игру)
- `.\run_dumper.ps1 -GameDir "путь"` — указать другую папку игры

### Установка вручную

1. Скопируйте `mods/isaac-atlas-dumper/` в
   `%USERPROFILE%\Documents\My Games\The Binding of Isaac Repentance+\mods\`
2. Включите мод в меню "Mods" в игре
3. Включите debug console:
   `%USERPROFILE%\Documents\My Games\The Binding of Isaac Repentance+\options.ini` → `EnableDebugConsole=1`
4. Стартуйте забег с нужным сидом

### Сбор дампов (авто, все этажи сразу)

1. Запустите забег с нужным сидом
2. Нажмите **F9**
3. Мод **последовательно проходит все этажи** командой `stage N`
   (каждый этаж генерируется заново с тем же сидом забега) и дампит каждый
4. Все этажи собираются в **один файл** `run_<seed>.json`
5. В конце мод делает `restart` (новый забег с тем же сидом) — повторите

Данные появляются в `atlas_dumps/` рядом с документами игры.

### Сравнение с движком

```bash
python tools/compare_with_dump.py --dumps <папка_дампов> --seed "BMR9 KSHY"
```

Инструмент сравнивает по каждому этажу: набор комнат, типы, двери, варианты
комнат, проклятие, босса, предметы/тринкеты/карты.

## Текущий статус

| Компонент | Статус | Описание |
|-----------|--------|----------|
| Seed Decoder | ✅ Готов | FUN_009EB6B0, 45 тестов |
| RNG (XorShift) | ✅ Готов | Shifts 3/23/25, динамическая верификация |
| RNG Helpers | ✅ Готов | Per-subsystem shifts, weighted_pick |
| Floorplan | ✅ Готов | BFS, 14-16 комнат, 5/5 seeds pass |
| Room Selector | ✅ Готов | 28K комнат, 100% match rate |
| Population | ✅ Готов | Champion assignment, 8 цветов |
| Item Pool | ✅ Готов | GetCollectible, 20 tries, fallback |
| Trinket | ✅ Готов | Golden 1/50, flag 0x8000 |
| Card | ✅ Готов | 4 пула: normal/tarot/rune/special |
| Boss | ✅ Готов | Rare/ultra/double trouble, 10 tries |
| Devil/Angel | ✅ Готов | Stage 8+, 2+ doors, 1/20 upgrade |
| Curse | ✅ Готов | 6 curses, bitmask, Labyrinth |
| Greed | ✅ Готов | Wave config per stage |
| Integration Test | ✅ Готов | 8-step pipeline, 5/5 seeds |
| Atlas CLI | 🟡 Базовый | decode/encode/validate-seed |
| Atlas GUI/API | 🔴 Планируется | |
| Enumerator | 🔴 Планируется | |

## Лицензия

MIT — см. [LICENSE.md](LICENSE.md).
