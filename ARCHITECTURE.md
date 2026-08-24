# Архитектура проекта Isaac Atlas

## Обзор

Проект состоит из двух архитектурно независимых компонентов:

```
isaac-atlas/
├── engine/              ← Библиотека (Isaac Engine)
├── atlas/               ← Приложение (Isaac Atlas)
├── research/            ← Исследования и Reverse Engineering
├── docs/                ← Документация
└── tests/               ← Тесты
```

---

## Isaac Engine

Библиотека для воспроизведения генерации мира The Binding of Isaac: Repentance+.

- **НЕ имеет** графического интерфейса
- **НЕ зависит** от Atlas, GUI или веб-интерфейсов
- Содержит **только** логику воспроизведения

### Модули

| Модуль | Назначение | Статус |
|--------|------------|--------|
| `seed_decoder.py` | Декодирование сидов ↔ uint32 (FUN_009EB6B0) | ✅ Готов |
| `rng/xorshift.py` | XorShiftRNG: init (FUN_009EB880) + step (FUN_006EF890) | ✅ Готов |
| `rng/mt19937.py` | MT19937 fallback для seed=0 | ✅ Готов |
| `rng/helpers.py` | Per-subsystem RNG, random_float, weighted_pick | ✅ Готов |
| `floorplan/generator.py` | BFS-генерация плана этажа на сетке 13×13 | ✅ Готов |
| `rooms/selector.py` | Взвешенный выбор комнат из 28K STB-базы | ✅ Готов |
| `rooms/stb_parser.py` | Парсер STB-файлов комнат | ✅ Готов |
| `population/spawner.py` | Спавн энтити + champion assignment (8 цветов) | ✅ Готов |
| `items/pool.py` | ItemPoolEngine: GetCollectible (shifts >>1/<<11/>>6) | ✅ Готов |
| `items/trinket.py` | TrinketEngine: GetTrinket (shifts >>3/<<3/>>25) | ✅ Готов |
| `items/card.py` | CardEngine: GetCard (4 пула по CardType) | ✅ Готов |
| `bosses/selector.py` | BossEngine: BossRoomVariant (rare/ultra/DT) | ✅ Готов |
| `special/devil_angel.py` | DevilAngelEngine: CanSpawnDevilRoom + Init | ✅ Готов |
| `special/curse.py` | CurseEngine: bitmask, shifts >>5/<<7/>>3 | ✅ Готов |
| `special/greed.py` | GreedEngine: wave config per stage | ✅ Готов |
| `serialization/` | Сериализация состояния мира | 🔴 Планируется |
| `verification/` | Проверка совпадения с оригиналом | 🔴 Планируется |

### RNG-система

Каждая подсистема использует **разные** xorshift параметры. Это ключевое
открытие, подтверждённое декомпиляцией 85 функций (37,772 строк).

| Подсистема | Shift >> | Shift << | Shift >> | Источник |
|------------|----------|----------|----------|----------|
| Standard RNG | 3 | 23 | 25 | FUN_006EF890 |
| Item Pool | 1 | 11 | 6 | FUN_00733610 |
| Trinket | 3 | 3 | 25 | FUN_00733ca0 |
| Curse | 5 | 7 | 3 | FUN_00744940 |
| Room Query | 1 | 21 | 20 | FUN_0082c7d0 |
| Devil/Angel | from Level struct | | | FUN_007499a0 |

### API Engine

```python
from engine.seed_decoder import decode_seed, encode_seed, is_valid_seed_string

# Декодирование строкового сида в uint32
seed = decode_seed("BMR9 KSHY")  # → 87067453

# Кодирование uint32 в строку
s = encode_seed(87067453)  # → "BMR9 KSHY"

# Проверка валидности
is_valid_seed_string("BMR9 KSHY")  # → True
```

```python
from engine.rng import XorShiftRNG, make_rng, SHIFTS

# Стандартный RNG
rng = XorShiftRNG()
rng.initialize(0x12345678)
val = rng.step()

# Подсистема-специфичный RNG
item_rng = make_rng(0x12345678, "item_pool")
```

```python
from engine.floorplan import generate_floorplan, render_floorplan
from engine.rooms import RoomSelector
from engine.population import populate_room
from engine.items import ItemPoolEngine, TrinketEngine, CardEngine
from engine.bosses import BossEngine
from engine.special import DevilAngelEngine, CurseEngine, GreedEngine

# Полный пайплайн генерации этажа
plan = generate_floorplan(seed=0x12345678, stage_id=1)
selector = RoomSelector(Path("research/generation/room_database"))
for room in plan.rooms:
    layout = selector.query(seed=..., room_type=..., shape=..., stage_id=...)
    populated = populate_room(layout, seed=..., difficulty=...)
```

---

## Isaac Atlas

Пользовательский продукт, использующий Isaac Engine.

- CLI (командная строка)
- GUI (графический интерфейс) — планируется
- REST API — планируется
- Веб-интерфейс — планируется
- Поиск сидов, анализ маршрутов, поиск экстремальных сидов

### Текущие модули

| Модуль | Назначение | Статус |
|--------|------------|--------|
| `cli.py` | Командная строка: decode-seed, encode-seed, validate-seed | ✅ Реализован |
| `gui/` | Графический интерфейс | 🔴 Планируется |
| `api/` | REST API | 🔴 Планируется |
| `web/` | Веб-интерфейс | 🔴 Планируется |

---

## Зависимости

```
┌──────────────────────────────────────────────┐
│                  Atlas                        │
│  ┌──────┐  ┌──────┐  ┌──────┐               │
│  │ CLI  │  │ GUI  │  │ API  │               │
│  └──┬───┘  └──┬───┘  └──┬───┘               │
│     └─────────┴─────────┘                   │
│              │                               │
│      Использует Engine                       │
└──────────────┼───────────────────────────────┘
               │
               ▼
┌──────────────────────────────────────────────┐
│                  Engine                       │
│  ┌──────────┐ ┌──────────┐ ┌──────────┐     │
│  │   rng    │ │floorplan │ │  rooms   │     │
│  └──────────┘ └──────────┘ └──────────┘     │
│  ┌──────────┐ ┌──────────┐ ┌──────────┐     │
│  │population│ │  items   │ │  bosses  │     │
│  └──────────┘ └──────────┘ └──────────┘     │
│  ┌──────────┐ ┌──────────┐ ┌──────────┐     │
│  │ special  │ │  verify  │ │  serial  │     │
│  └──────────┘ └──────────┘ └──────────┘     │
└──────────────────────────────────────────────┘
               ▲
               │
┌──────────────┴───────────────────────────────┐
│        research/ + docs/                      │
│  85 декомпилированных функций (37,772 строк)  │
│  28K комнат в room_database/                  │
│  Анализ дверей, энтити, подсистем             │
└──────────────────────────────────────────────┘
```

### Правила зависимостей

1. **Engine** не зависит от Atlas
2. **Atlas** зависит от Engine через публичный API
3. **Research/Reverse** не зависят ни от чего — это фундамент

---

## Пайплайн генерации мира

```
Seed (uint32)
    │
    ▼
┌─────────────┐
│  Floorplan   │  BFS на сетке 13×13
│  Generator   │  14-16 комнат: DEFAULT, BOSS, TREASURE, SHOP, ...
└──────┬──────┘
       │
       ▼
┌─────────────┐
│    Room      │  Взвешенный выбор из 28K STB-комнат
│  Selector    │  Shifts: >>1, <<21, >>20 (QueryRoomTypeIndex)
└──────┬──────┘
       │
       ▼
┌─────────────┐
│ Population   │  Спавн энтити + champion assignment
│  Spawner     │  8 champion цветов (FUN_00409120)
└──────┬──────┘
       │
       ▼
┌─────────────────────────────────────────────┐
│            Подсистемы                         │
│  ┌─────────┐ ┌─────────┐ ┌─────────┐        │
│  │CurseSys │ │BossEngine│ │DevilAng │        │
│  │>>5/<<7/ │ │rare/ultra│ │stage 8+ │        │
│  │>>3      │ │DT/10try  │ │2+ doors │        │
│  └─────────┘ └─────────┘ └─────────┘        │
│  ┌─────────┐ ┌─────────┐ ┌─────────┐        │
│  │ItemPool │ │Trinket  │ │  Card   │        │
│  │>>1/<<11/│ │>>3/<<3/ │ │4 пула   │        │
│  │>>6/20try│ │>>25/1/50│ │         │        │
│  └─────────┘ └─────────┘ └─────────┘        │
│  ┌─────────┐                                 │
│  │ Greed   │  Wave config per stage          │
│  │ Engine  │  9/7/5/4/3 normal + boss waves  │
│  └─────────┘                                 │
└─────────────────────────────────────────────┘
```

---

## Принципы архитектуры

1. **Разделение ответственности** — Engine и Atlas независимы
2. **Модульность** — каждый модуль отвечает за свою зону
3. **Тестируемость** — каждый модуль тестируется отдельно
4. **Расширяемость** — новые модули добавляются без изменения существующих
5. **Исследование прежде кода** — реализация следует за подтверждённым исследованием
6. **Per-subsystem RNG** — каждая подсистема использует свои xorshift параметры
