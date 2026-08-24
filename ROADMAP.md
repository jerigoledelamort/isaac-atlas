# Roadmap проекта Isaac Atlas

## Этапы разработки

### Этап 1: Архитектура проекта ✅
- [x] Создание структуры репозитория
- [x] Разделение Engine и Atlas
- [x] Система документации

### Этап 2: Reverse Engineering ✅
- [x] Анализ исполняемого файла игры (binary-passport.md)
- [x] Импорт в Ghidra, полный Auto Analysis (20918 функций, 16097 строк)
- [x] Исследование инициализации Lua VM (FUN_008604C0, FUN_00866960)
- [x] Исследование декодера сидов (FUN_009EB6B0)
- [x] Исследование архитектуры RNG (FUN_009EB880, FUN_006EF890)
- [x] **Поиск источника StartSeed** — ПОЛНОСТЬЮ НАЙДЕН (23.08.2026)
- [x] Декомпиляция 85 функций генерации мира (37,772 строк)
- [x] Анализ 14 подсистем генерации (SUBSYSTEM_ANALYSIS.md)
- [x] Анализ дверей 28K комнат (door_analysis.json)
- [x] Анализ 753K энтити, 867 типов (entity_analysis.json)

### Этап 3: Исследование RNG ✅
- [x] Декодер сидов: полностью исследован и реализован
- [x] Алгоритм RNG: XORSHIFT (Marsaglia), shift 3/23/25 — подтверждён
- [x] Источник первоначального StartSeed — НАЙДЕН
- [x] Воспроизведение RNG в изоляции (engine/rng/)
- [x] Верификация совпадения с дизассемблером (статическая, 45 тестов)
- [x] Динамическая верификация с реальным процессом (8/8 полей совпали)
- [x] **Per-subsystem RNG shifts** — подтверждено, что каждая подсистема
      использует разные xorshift параметры (item_pool: 1/11/6, trinket: 3/3/25,
      curse: 5/7/3, room_query: 1/21/20)

### Этап 4: Исследование генерации мира ✅
- [x] Анализ Lua API (main.lua, enums.lua) — классы, сигнатуры, константы
- [x] Внешнее исследование алгоритма (BorisTheBrave, Himsl video)
- [x] Документ-каркас: research/generation/world-generation.md
- [x] Декомпиляция функции генерации floorplan (FUN_00739370)
- [x] Распаковка rooms.a, парсинг STB-файлов (28K комнат)
- [x] Трассировка вызовов RNG step при генерации
- [x] Анализ структуры комнат (12 форм, door bitmasks)
- [x] Алгоритм размещения комнат (BFS на сетке 13×13)
- [x] Выбор предметов (GetCollectible, GetTrinket, GetCard)
- [x] Специальные комнаты (Devil/Angel, Curse, Secret)
- [x] Боссы и враги (BossPoolSelect, BossRoomVariant, ChampionColor)
- [x] Greed Mode (wave configuration per stage)

### Этап 5: Реализация Engine ✅
- [x] `seed_decoder.py` — декодер/кодировщик сидов
- [x] `rng/` — XorShiftRNG + MT19937 + helpers (per-subsystem shifts)
- [x] `floorplan/generator.py` — BFS-генерация плана этажа (14-16 комнат)
- [x] `rooms/selector.py` — взвешенный выбор из 28K STB-комнат
- [x] `population/spawner.py` — спавн энтити + champion assignment (8 цветов)
- [x] `items/pool.py` — ItemPoolEngine (GetCollectible, shifts >>1/<<11/>>6)
- [x] `items/trinket.py` — TrinketEngine (GetTrinket, shifts >>3/<<3/>>25)
- [x] `items/card.py` — CardEngine (GetCard, 4 пула)
- [x] `bosses/selector.py` — BossEngine (rare/ultra/double trouble)
- [x] `special/devil_angel.py` — DevilAngelEngine
- [x] `special/curse.py` — CurseEngine (6 curses, bitmask)
- [x] `special/greed.py` — GreedEngine (wave config)
- [ ] `serialization/` — сериализация состояния мира
- [ ] `verification/` — автоматическая проверка совпадения с игрой

### Этап 6: Проверка совпадения 🟡 В процессе
- [x] Набор тестовых сидов (5 seeds в integration_test.py)
- [x] 100% match rate для выбора комнат (14-16 комнат на seed)
- [x] Lua-мод Isaac Atlas Dumper (выгрузка данных генерации из игры)
- [x] Инструмент сравнения tools/compare_with_dump.py
- [ ] Сбор дампов с реальной игры и сверка движка
- [ ] 100% совпадение для всех подсистем

### Этап 7: Atlas 🟡 Базовый
- [x] CLI: decode-seed, encode-seed, validate-seed
- [ ] CLI: генерация этажа, поиск по параметрам
- [ ] REST API
- [ ] Веб-интерфейс
- [ ] GUI

### Этап 8: Enumerator + Database 🔴 Планируется
- [ ] Алгоритм перебора
- [ ] Параллелизация
- [ ] Схема БД
- [ ] Полная база данных всех сидов

---

## Вехи

| Веха | Описание | Статус |
|------|----------|--------|
| M1 | Архитектура готова | ✅ |
| M2 | RNG исследован | ✅ (декодер, StartSeed, shifts 3/23/25, per-subsystem) |
| M3 | Генерация исследована | ✅ (85 функций, 14 подсистем, 28K комнат) |
| M4 | Engine работает | ✅ (8-step pipeline, 5/5 seeds pass) |
| M5 | Верификация с игрой | 🟡 (static ✅, dynamic pending) |
| M6 | Atlas выпущен | 🔴 |
| M7 | База данных заполнена | 🔴 |

---

## Приоритеты

1. **Динамическая верификация** — сравнение output engine с реальной игрой
2. **Сериализация** — сохранение/загрузка состояния мира
3. **Atlas CLI** — генерация этажа из CLI
4. Качество исследования важнее скорости
5. Точность воспроизведения — 100% совпадение обязательно
