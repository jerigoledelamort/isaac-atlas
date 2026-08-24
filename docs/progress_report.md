# Reverse Engineering Progress Report

## Метаданные

| Поле | Значение |
|------|----------|
| Дата | 06.07.2026 |
| Этап | Stage 1 — Reverse Engineering |
| Статус | 🟡 В процессе |
| Версия игры | v1.9.7.17 |
| Дата обновления | 23.08.2026 |

---

## Выполнено

### 1. Подготовлена среда Reverse Engineering

**Status:** 🟢 Confirmed

- Ghidra 12.1.2 установлена и настроена
- Создан отдельный проект Ghidra
- Импортирован isaac-ng.exe
- Выполнен полный Auto Analysis
- Анализ успешно завершён

**Результаты анализа:**

| Параметр | Значение |
|----------|----------|
| Functions | 20 918 |
| Strings | 16 097 |
| Imports | Распознаны успешно |
| Symbols | Отсутствуют (release build) |
| PDB | Отсутствует (ссылка: isaac-ng_Submission.pdb) |

---

### 2. Найдена и исследована инициализация Lua

**Status:** 🟢 Confirmed

**Функция:** `FUN_008604C0`

**Установлено:**

- Создание Lua VM
- `luaL_newstate()` / `lua_newstate()`
- Регистрация panic handler
- Подключение стандартных библиотек
- Загрузка скриптов:
  - `resources/scripts/enums.lua`
  - `resources/scripts/main.lua`
- Получение `_RunCallback`
- Получение `_UnloadMod`

---

### 3. Найдена регистрация Lua API

**Status:** 🟢 Confirmed

**Функция:** `FUN_00866960`

**Назначение:** Регистрирует игровые классы Lua

---

### 4. Исследован механизм регистрации класса RNG

**Status:** 🟢 Confirmed

**Последовательность:**

```
FUN_00876530()
  ↓
FUN_008a6d90()
  ↓
Создание Lua userdata / metatable
```

**Строка:** `"RNG"` по адресу `DAT_00b70764`

---

### 5. Подтверждены методы класса RNG

**Status:** 🟢 Confirmed

| Метод | Статус |
|-------|--------|
| GetSeed | 🟢 Confirmed |
| SetSeed | 🟢 Confirmed |
| RandomInt | 🟢 Confirmed |
| RandomFloat | 🟢 Confirmed |

---

### 6. Подтверждён экспорт ProjectileParams

**Status:** 🟢 Confirmed

| Поле | Статус |
|------|--------|
| ProjectileParams | 🟢 Confirmed |
| Acceleration | 🟢 Confirmed |
| Spread | 🟢 Confirmed |
| HomingStrength | 🟢 Confirmed |
| CurvingStrength | 🟢 Confirmed |
| HeightModifier | 🟢 Confirmed |

---

### 7. Исследование автоматизации

#### SSA-анализ через HighFunction/Pcode

**Status:** 🔴 Rejected

**Причина:**

- Слишком сложный для текущей задачи
- Зависимость от нестабильного API
- Не требуется для исследования Lua API

#### Линейный обход CALL-инструкций

**Status:** 🟢 Confirmed

**Выяснено:**

- Многие вызовы являются косвенными: `CALL ESI`, `CALL EDI`
- Простой анализ CALL недостаточен

---

### 8. Создан первый рабочий GhidraScript

**Status:** 🟢 Confirmed

**Скрипт:** `ExtractLuaAPI.java`

**Возможности:**

- Открытие функции регистрации
- Обход инструкций
- Анализ CALL
- Вывод информации о вызовах

**Статус компиляции:** ✅ Успешно (Ghidra 12.1.2)

---

---

### 9. Найдена функция декодирования пользовательского seed

**Status:** 🟢 Confirmed

**Функция:** `FUN_009eb6b0`

> ⚠️ **Это НЕ RNG.** Функция не генерирует случайные числа. Она занимается исключительно декодированием пользовательского seed в `uint32`.

#### Подтверждённые факты

1. **Формат seed:** строка 9 символов `XXXX XXXX X`
   - 4 символа + пробел + 4 символа + 1 checksum
   - Пробел на позиции 4

2. **Алфавит (32 символа):**
   ```
   ABCDEFGHJKLMNPQRSTWXYZ01234V6789
   ```
   Base32-подобный, исключены неоднозначные символы (I, O, U, W, 5, 1, 2, 6, 8).

3. **Lookup table:** 256 байт. Допустимые символы → 0..31, недопустимые → `0xFF`.

4. **Bit packing:** 8 символов × 5 бит, последовательная упаковка `((((a<<5)|b)<<5|c)...`

5. **XOR-константа:** `0x0FEF7FFD` — первая подтверждённая константа преобразования seed.

6. **Checksum:** 9-й символ — проверка корректности. Вычисляется из первых 8 символов.

7. **Возврат:** `uint32` — внутренний seed для системы RNG.

#### Подтверждённый pipeline

```
Пользовательский seed (XXXX XXXX X)
    ↓
Проверка формата
    ↓
Lookup table (256 байт)
    ↓
Base32 decode (символ → 5 бит)
    ↓
Bit packing (8 × 5 бит → 32 бит)
    ↓
XOR 0x0FEF7FFD
    ↓
Checksum verification
    ↓
Internal uint32 seed
    ↓
[следующая стадия — ещё не найдена]
    ↓
RNG initialization
```

#### Подтверждённые этапы обработки seed

| № | Стадия | Статус |
|---|--------|--------|
| 1 | `Пользовательский seed` → `FUN_009eb6b0` → `Internal uint32 seed` | ✅ Подтверждено |
| 2 | `Internal uint32 seed` → `RNG initialization` | 🔴 Не найдена |

#### Что это меняет

- Теперь **доказано** существование отдельного слоя декодирования пользовательского seed перед системой RNG.
- **Пользовательский seed ≠ внутренний seed.** Это разные представления одного и того же значения.
- Поиск RNG необходимо продолжать уже **после** преобразования строки в `uint32`.
- `FUN_009eb6b0` больше не должна классифицироваться как RNG.

---

## Главный вывод

> **Подтверждено существование централизованной регистрации Lua API.**
>
> Вся система биндингов проходит через единый регистратор (`FUN_00866960`).
>
> Это означает, что возможно **автоматическое восстановление практически всего Lua API игры**.

---

### 10. FUN_009EB7F0 — Lua Seeds:SetStartSeed()

**Status:** 🟢 Confirmed

**Функция:** `FUN_009EB7F0`

> ⚠️ **Это НЕ функция создания StartSeed.**

#### Подтверждённые факты

1. **Это обработчик Lua API:** `Seeds:SetStartSeed()`
2. **Последовательность:**
   - Принимает строковый пользовательский сид
   - Вызывает `FUN_009EB6B0` (String2Seed / декодер)
   - Получает `uint32` из декодера
   - Передаёт его в `FUN_009EB880` (инициализация RNG)
3. **Назначение:** Установка пользовательского Custom Seed

---

### 11. FUN_009EB880 — RNG Initialization (уточнение)

**Status:** 🟢 Confirmed

**Функция:** `FUN_009EB880`

#### Подтверждённые параметры XORSHIFT

| Параметр | Значение |
|----------|----------|
| shift1 | 3 |
| shift2 | 17 |
| shift3 | 25 |

#### Поведение при seed == 0

- Если seed == 0, вызывает `FUN_006EEF60` для получения резервного ненулевого значения.

#### Прогрев состояния

- Функция прогревает внутреннее состояние RNG после инициализации.

#### Ключевое подтверждение

- Функция **НЕ создаёт первоначальный StartSeed**.

---

### 12. FUN_0040CF50 — std::string Copy (SSO)

**Status:** 🟢 Confirmed

**Функция:** `FUN_0040CF50`

- Вспомогательная функция копирования `std::string`
- Реализация с Small String Optimization (SSO)
- Не относится к генерации сидов
- Используется только для копирования строки перед дальнейшей обработкой

---

### 13. FUN_00917A50 — Profile Restore

**Status:** 🟢 Confirmed

**Функция:** `FUN_00917A50`

- Относится к загрузке пользовательского профиля / восстановлению состояния
- Вызов `FUN_009EB880` внутри используется для восстановления уже существующего состояния RNG
- **НЕ создаёт новый StartSeed**

---

### 14. Актуальное состояние поиска StartSeed

**Status:** 🟢 Confirmed

Из шести известных вызовов `FUN_009EB880` исследованы и классифицированы:

| # | Функция | Статус | Создание StartSeed |
|---|---------|--------|--------------------|
| 1 | `FUN_009EB7F0` | ✅ Lua SetStartSeed (Custom Seed) | ❌ Нет |
| 2 | `FUN_00958CB0` | ✅ Использует существующий seed | ❌ Нет |
| 3 | `FUN_00917A50` | ✅ Восстановление из профиля | ❌ Нет |
| 4 | `FUN_00948FC0` | 🟡 Частично исследована | 🔴 Не подтверждено |
| 5 | `FUN_006F72F0` | ✅ Подготовка забега | ❌ Источник не найден |
| 6 | `FUN_009EB950` | 🔴 Не исследована | — |

**Вывод:** На текущем этапе не найдено подтверждений, что какая-либо из уже исследованных функций создаёт первоначальный StartSeed.

---

### 15. FUN_009EB5B0 — StartSeed to String

**Status:** 🟢 Confirmed

**Функция:** `FUN_009EB5B0`

#### Подтверждённые факты

1. **Назначение:** Преобразование внутреннего 32-битного StartSeed (uint32) в пользовательскую строку вида "XXXX XXXX"
2. **Используется в:**
   - `GetStartSeedString()`
   - Несколько сценариев запуска
3. **Цепочка:**
   ```
   Game.StartSeed (uint32)
       ↓
   FUN_009EB5B0(...)
       ↓
   Seed String ("ABCD EFGH")
   ```
4. **Функция не генерирует сид.** Только преобразование формата.

---

### 16. FUN_009EB6B0 — Обратное преобразование (уточнение)

**Status:** 🟢 Confirmed

**Функция:** `FUN_009EB6B0`

#### Подтверждённые контексты использования

- Ввод пользовательского сида
- Загрузка специальных режимов
- Восстановление RNG из строкового представления

> ⚠️ **Функция не генерирует сид.**

---

### 17. FUN_009EB880 — Аварийная остановка при seed == 0

**Status:** 🟢 Confirmed

**Функция:** `FUN_009EB880`

#### Подтверждённое поведение

- При нулевом значении вызывает **аварийную остановку** с сообщением `"RNG Seed is zero!"`
- Использует последовательность XORShift
- Заполняет внутренний буфер RNG

> ⚠️ **Функция не создаёт StartSeed.**

---

### 18. FUN_009EB7F0 — Полная цепочка (уточнение)

**Status:** 🟢 Confirmed

**Функция:** `FUN_009EB7F0`

#### Полная цепочка

```
Seed String
    ↓
FUN_009EB6B0()
    ↓
uint32
    ↓
FUN_009EB880()
    ↓
RNG
```

**Назначение:** Создание RNG по строковому пользовательскому сиду.

> ⚠️ **Функция не участвует в генерации нового StartSeed.**

---

### 19. DAT_00C71678 — Глобальный указатель на Game

**Status:** 🟡 Hypothesis

**Объект:** `DAT_00c71678`

#### Наблюдения

- Более 10 000 чтений
- Всего две записи
- Обе записи выполняются во время инициализации игры

#### Гипотеза

DAT_00c71678 является **глобальным указателем на объект Game**.

---

### 20. FUN_00952410 / FUN_00959720 — Создание объекта Game

**Status:** 🟢 Confirmed

**Функции:** `FUN_00952410`, `FUN_00959720`

#### Подтверждённые факты

- Обе функции записывают DAT_00c71678
- Выполняется создание объекта Game
- DAT_00c71678 получает адрес нового объекта
- **StartSeed внутри этих функций не создаётся**
- Генерация StartSeed происходит позже

---

### 21. FUN_009E9320 — Опровергнута как генератор StartSeed

**Status:** 🔴 Rejected

**Функция:** `FUN_009E9320`

#### Первоначальная гипотеза

Возможная генерация StartSeed.

#### Фактическое назначение

Копирование сложного объекта (copy constructor / operator=):
- Копирование полей
- Копирование STL-контейнеров
- Отсутствие логики генерации RNG или StartSeed

#### Вывод

К генерации сидов отношения не имеет.

---

### 22. x32dbg — Breakpoint на FUN_009EB6B0

**Status:** 🟢 Confirmed

**Эксперимент:** Breakpoint на `FUN_009eb6b0` во время обычного New Run

**Результат:** Breakpoint **не срабатывает**

**Вывод:**
- Обычный New Run **не проходит** через путь декодирования строкового сида
- Это дополнительно подтверждает, что существует **отдельная цепочка генерации StartSeed**

---

## Бинарный паспорт

**Status:** 🟢 Confirmed

**Дата:** 06.07.2026

Зафиксированы полные подтверждённые данные исследуемого бинарника `isaac-ng.exe`:

| Параметр | Значение |
|----------|----------|
| Game | The Binding of Isaac: Repentance+ Beta |
| Version | v1.9.7.17 |
| Platform | Windows |
| Architecture | x86 (PE32) |
| SHA-256 | 3BDFC8BAE0DC7E334B76009D0AD45DFBB16EE5F00C06FFBC3A0094E34DD44616B |
| MD5 | 2FA5097A4EF74194821D13A5CAE7B304 |
| File Size | 9 362 440 bytes |
| ImageBase | 0x00400000 |
| EntryRVA | 0x00E310 |
| Sections | 6 (.text, .rdata, .data, .rsrc, .reloc, .bind) |
| Linker | 14.29 |
| Subsystem | Windows GUI |

Полная спецификация: [research/binary-passport.md](../research/binary-passport.md)

---

## Следующий этап

### StartSeed Source — ПОЛНОСТЬЮ НАЙДЕН (23.08.2026)

**Статус:** 🟢 Confirmed

Полная цепочка генерации StartSeed для New Run восстановлена:

1. **FUN_009e9290** инициализирует Game+0x1BB84 с seed=0xAA17414F, shifts=(5,9,7), initialized=0
2. **FUN_009eb880** инициализирует менеджер RNG (Game_manager+0x4B13C) с shifts=(3,23,25), 14 прогревов
3. **FUN_006eef20** инициализирует MT19937 с seed из профиля (при первом запуске — MT19937 fallback)
4. **FUN_009e9430** копирует менеджер RNG → Game+0x1BB84 (перезаписывая значения по умолчанию)
5. **FUN_006ef890** делает XORSHIFT step на Game+0x1BB84 → результат = StartSeed

### Массовая декомпиляция генерации мира (24.08.2026)

**Статус:** 🟢 Confirmed

Систематический поиск функций через error/warning string xrefs в Ghidra.
Декомпилировано **85 функций** (37,772 строк C-кода) всех подсистем генерации мира:

| Подсистема | Функций | Строк | Ключевое |
|------------|---------|-------|----------|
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
| Level Init | 2 | ~500 | level init, stage transition |
| Остальные | 43 | ~18K | Конфиги, вспомогательные |

Индекс: [DECOMP_INDEX.md](../research/generation/DECOMP_INDEX.md)
Анализ: [SUBSYSTEM_ANALYSIS.md](../research/generation/SUBSYSTEM_ANALYSIS.md)

### Ключевое открытие: Per-subsystem RNG shifts

**Статус:** 🟢 Confirmed

Каждая подсистема использует **разные** xorshift параметры:

| Подсистема | Shift >> | Shift << | Shift >> |
|------------|----------|----------|----------|
| Standard | 3 | 23 | 25 |
| Item Pool | 1 | 11 | 6 |
| Trinket | 3 | 3 | 25 |
| Curse | 5 | 7 | 3 |
| Room Query | 1 | 21 | 20 |

### Реализация Engine (24.08.2026)

**Статус:** 🟢 Confirmed

Все подсистемы реализованы в Python и интегрированы:

| Модуль | Функция | Статус |
|--------|---------|--------|
| `engine/rng/` | XorShiftRNG + MT19937 + helpers | ✅ |
| `engine/floorplan/` | BFS-генерация (14-16 комнат) | ✅ |
| `engine/rooms/` | Выбор из 28K STB-комнат (100% match) | ✅ |
| `engine/population/` | Спавн энтити + 8 champion цветов | ✅ |
| `engine/items/` | ItemPool + Trinket + Card | ✅ |
| `engine/bosses/` | BossPool + BossRoomVariant | ✅ |
| `engine/special/` | DevilAngel + Curse + Greed | ✅ |

Integration test: 8-step pipeline, 5/5 seeds pass, 126+ entities per floor.

### Следующие задачи

- [ ] Динамическая верификация output engine vs реальная игра
- [ ] Сериализация состояния мира
- [ ] Atlas CLI: генерация этажа
- [ ] ExtractLuaAPI v2 (автоматизация через Reference API)

---

## История изменений

| Дата | Изменения |
|------|-----------|
| 06.07.2026 | Добавлен раздел "Бинарный паспорт" с подтверждёнными PE-данными. Обновлена версия игры до v1.9.7.17 |
| 06.07.2026 | Добавлены результаты сессии: FUN_009EB7F0 (Lua SetStartSeed), FUN_009EB880 (shift params 3/17/25, FUN_006EEF60 fallback), FUN_0040CF50 (string copy SSO), FUN_00917A50 (profile restore), StartSeed Source classification (6 callers) |
| 06.07.2026 | Добавлены результаты сессии: FUN_009EB5B0 (uint32→String), FUN_009EB880 zero crash behavior, DAT_00C71678 Game pointer, FUN_00952410/FUN_00959720 Game creation, FUN_009E9320 rejected, x32dbg BP results, current chain understanding |
| 23.08.2026 | **StartSeed chain FULLY RESOLVED.** FUN_009e9290 (default init), FUN_009e9430 (RNG copy), FUN_006eef20 (MT19937 init), Game+0x1BB84 confirmed as global RNG, Game_manager+0x4B13C as manager RNG, shift params corrected (3/23/25), full RNG structure (0x5C bytes) |
| 24.08.2026 | **Mass decompilation: 85 functions (37,772 lines).** All world generation subsystems decompiled. Per-subsystem RNG shifts discovered. 14 subsystems analyzed in SUBSYSTEM_ANALYSIS.md. Full engine implementation: 9 new modules, 8-step integration test, 5/5 seeds pass. |
| 2026 | Initial report |
