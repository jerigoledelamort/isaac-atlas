#!/usr/bin/env python3
"""Сравнение дампа всех этажей (собранного через консоль Isaac) с движком.

Как пользоваться:
1. Игра: запусти забег с сидом (например `XYZ9 ABC1`).
2. Открой консоль (`~`), вставь команду дампа этажа (DIMP_CMD ниже),
   скопируй вывод в текстовый файл.
3. Введи `stage <N>` для следующего этажа, снова вставь команду дампа,
   допиши вывод в тот же файл. Повтори для всех этажей.
4. Запусти:  python tools/compare_floors.py dumps/my_run.txt --scan
"""
import argparse
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

from engine.seed_decoder import decode_seed_safe, _LOOKUP_TABLE, INVALID_CHAR, XOR_CONSTANT
from engine.floorplan import generate_floorplan

# Lua-команда для консоли Isaac: дампит все комнаты текущего этажа.
# Формат вывода (РАБОЧИЙ, проверен на живой консоли):
#   RUN SEED: VF6E 1C1R
#   FLOOR 1 Basement (Type 0)
#   84,1,2,2743849529        ← idx, type, variant, spawnseed  (без shape/doors)
#   ROOMS 19
# Дополнительно можно получать shape и doors (см. DIMP_CMD_FULL).
DIMP_CMD = (
    'lua local seeds=Game():GetSeeds() local L=Game():GetLevel() local st=L:GetStage() '
    'local names={[1]="Basement",[2]="Caves",[3]="Depths",[4]="Womb",[5]="Sheol",'
    '[6]="Dark Room"} '
    'print("RUN SEED: "..Seeds.Seed2String(seeds:GetStartSeed())) '
    'print("FLOOR "..st.." "..(names[st] or "Unknown").." (Type "..L:GetStageType()..")") '
    'local n=0 for i=0,168 do local d=L:GetRoomByIdx(i) if d and d.Data then '
    'n=n+1 print(i.." "..d.Data.Type.." "..d.Data.Variant.." "..d.SpawnSeed) end end '
    'print("ROOMS "..n)'
)

# Расширенная команда: дополнительно shape и doors (битмаска).
# d.Data.Shape доступен не везде → pcall; GetDoors может дать число или таблицу.
DIMP_CMD_FULL = (
    'lua local seeds=Game():GetSeeds() local L=Game():GetLevel() local st=L:GetStage() '
    'local names={[1]="Basement",[2]="Caves",[3]="Depths",[4]="Womb",[5]="Sheol",'
    '[6]="Dark Room"} '
    'print("RUN SEED: "..Seeds.Seed2String(seeds:GetStartSeed())) '
    'print("FLOOR "..st.." "..(names[st] or "Unknown").." (Type "..L:GetStageType()..")") '
    'local n=0 for i=0,168 do local d=L:GetRoomByIdx(i) if d and d.Data then '
    'local sh=-1 pcall(function() sh=d.Data.Shape or d:GetShape() end) '
    'local db=0 pcall(function() local x=d:GetDoors() if type(x)=="number" then db=x '
    'elseif type(x)=="table" then for _,s in ipairs(x) do db=db+s end end end) '
    'n=n+1 print(i.." "..d.Data.Type.." "..sh.." "..d.Data.Variant.." "..db.." "..d.SpawnSeed) '
    'end end print("ROOMS "..n)'
)

SEED_RE = re.compile(r"^\s*RUN SEED:\s*([A-Z0-9 ]{8,})\s*$", re.IGNORECASE)
FLOOR_RE = re.compile(
    r"^\s*FLOOR\s+(\d+)(?:[,\s]+(\d+)|.*?\(\s*Type\s+(\d+)\s*\))?",
    re.IGNORECASE,
)
# Строка комнаты: числа через пробел/запятую; 6 полей (с shape+doors) или 4.
LINE_RE6 = re.compile(r"^\s*\d+(?:[,\s]+\d+){5}\s*$")
LINE_RE4 = re.compile(r"^\s*\d+(?:[,\s]+\d+){3}\s*$")


def _split_nums(line: str) -> list[int]:
    return [int(x) for x in re.split(r"[,\s]+", line.strip())]


def parse_dump(text: str):
    """Парсит текст консоли.

    Returns:
        (floors, run_seed): floors — dict[(stage, stage_type)] -> {'rooms': ...},
        run_seed — строка сида из "RUN SEED:" или None.
        Комната: (type, shape_or_None, variant, doors_or_None, spawnseed).
    """
    floors: dict[tuple[int, int], dict] = {}
    run_seed: str | None = None
    cur = None
    for raw in text.splitlines():
        line = raw.strip()
        m = SEED_RE.match(line)
        if m:
            run_seed = m.group(1).strip()
            continue
        m = FLOOR_RE.match(line)
        if m:
            stage = int(m.group(1))
            stage_type = int(m.group(2) or m.group(3))
            key = (stage, stage_type)
            cur = {"stage": stage, "stage_type": stage_type, "rooms": {}}
            floors[key] = cur
            continue
        if cur is None:
            continue
        if LINE_RE6.match(line) or LINE_RE4.match(line):
            nums = _split_nums(line)
            idx = nums[0]
            if len(nums) == 6:
                # idx, type, shape, variant, doors, spawn
                cur["rooms"][idx] = (nums[1], nums[2], nums[3], nums[4], nums[5])
            else:
                # idx, type, variant, spawn — shape/doors неизвестны
                cur["rooms"][idx] = (nums[1], None, nums[2], None, nums[3])
    return floors, run_seed


def decode_seed_lenient(seed_str: str):
    """Декодирует seed-строку, игнорируя проверку checksum.

    Игра принимает неканонические сиды (checksum-биты игнорируются),
    поэтому decode_seed_safe может вернуть invalid. Числовое значение
    берём из битов данных (packed ^ XOR).
    """
    from engine.seed_decoder import decode_seed_safe
    res = decode_seed_safe(seed_str)
    if res.is_valid:
        return res.seed, False
    # lenient: повторяем шаги упаковки без проверки checksum
    from engine.seed_decoder import _LOOKUP_TABLE, INVALID_CHAR, XOR_CONSTANT
    vals = []
    for ch in seed_str.replace(" ", ""):
        v = _LOOKUP_TABLE[ord(ch)]
        if v == INVALID_CHAR:
            return 0, True
        vals.append(v)
    packed = vals[0]
    for i in range(1, 6):
        packed = (packed << 5) | vals[i]
    packed = (packed << 2) | (vals[6] >> 3)
    seed = (packed ^ XOR_CONSTANT) & 0xFFFFFFFF
    return seed, True


def compare_floor(plan, game_rooms):
    """Сравнивает движковый план с game-комнатами. Возвращает (score, таблицу).

    game_rooms: {idx: (type, shape_or_None, variant, doors_or_None, spawn)}.
    Если shape/doors у game == None — сравнение по ним пропускается.
    """
    eng = {r.grid_index: (int(r.room_type), int(r.shape), r.doors) for r in plan.rooms}
    rows = []
    pos_match = type_match = shape_match = door_match = exact = 0
    have_shape = have_doors = 0
    all_idx = sorted(set(eng) | set(game_rooms))
    for idx in all_idx:
        e = eng.get(idx)
        g = game_rooms.get(idx)
        note = ""
        if e and g:
            pos_match += 1
            et, es, ed = e
            gt, gs, gv, gdoors, gsp = g
            if et == gt:
                type_match += 1
            else:
                note += " TYPE!"
            if gs is not None:
                have_shape += 1
                if es == gs:
                    shape_match += 1
                else:
                    note += " SHAPE!"
            if gdoors is not None:
                have_doors += 1
                if ed == gdoors:
                    door_match += 1
                else:
                    note += f" DOORS!(e{ed}/g{gdoors})"
            if gs is not None and gs != 0:
                note += f" gVar={gv}"
            if (gs is not None and es == gs) and (gdoors is None or ed == gdoors):
                exact += 1
            rows.append((idx, et, gt, es, gs if gs is not None else "-",
                         ed, gdoors if gdoors is not None else "-", note or ""))
        elif e and not g:
            rows.append((idx, e[0], "-", e[1], "-", e[2], "-", " only_engine"))
        else:
            gs_str = g[1] if g[1] is not None else "-"
            gd_str = g[3] if g[3] is not None else "-"
            rows.append((idx, "-", g[0], "-", gs_str, "-", gd_str, " only_game"))
    score = pos_match + type_match + shape_match + door_match
    return score, rows, (pos_match, type_match, shape_match, door_match, exact,
                         len(plan.rooms), len(game_rooms))
    score = pos_match + type_match + shape_match + door_match
    return score, rows, (pos_match, type_match, shape_match, door_match, exact,
                         len(plan.rooms), len(game_rooms))


def print_floor_table(header, rows):
    print(f"  {header}")
    if not rows:
        print("    (нет данных)")
        return
    print(f"  {'idx':>4} {'eT':>4} {'gT':>4} {'eS':>4} {'gS':>4} {'eD':>5} {'gD':>5} notes")
    for row in rows:
        idx, et, gt, es, gs, ed, gd, note = row
        print(f"  {idx:4d} {str(et):>4} {str(gt):>4} {str(es):>4} {str(gs):>4} "
              f"{str(ed):>5} {str(gd):>5} {note}")


def score_one(step, seed, stage_id, alt_path, game_rooms):
    plan = generate_floorplan(seed=seed, stage_id=stage_id, alt_path=alt_path,
                              num_initial_steps=step)
    score, _, counts = compare_floor(plan, game_rooms)
    pos_match = counts[0]
    exact = counts[4]
    return score, pos_match, exact, counts[5]


def run_compare(args, floors, seed):
    print(f"Seed: 0x{seed:08X}, комнат в дампе этажей: "
          f"{len(floors)}", flush=True)
    total = 0
    for key in sorted(floors):
        fl = floors[key]
        stage, stage_type = key
        alt_path = 1 if stage_type in (4, 5) else 0
        plan = generate_floorplan(seed=seed, stage_id=stage, alt_path=alt_path,
                                  num_initial_steps=args.steps)
        score, rows, counts = compare_floor(plan, fl["rooms"])
        total += score
        print(f"\n=== Этаж {stage} (type={stage_type}), "
              f"game={counts[6]}r eng={counts[5]}r exact={counts[4]} score={score} ===")
        print_floor_table(f"индексы", rows)
    print(f"\nTOTAL score={total}")


def run_scan(args, floors, seed):
    print(f"Seed: 0x{seed:08X}, этажей в дампе: {len(floors)}")
    print(f"Скан num_initial_steps 1..{args.scan}\n")
    print(f"{'flr':>4} {'typ':>4} {'gR':>4} | {'bestStep':>9} {'score':>6} {'pos':>4} {'exact':>6} "
          f"{'eR':>4} | {'step=1':>6} {'score1':>6}")
    agg_by_stage = {}
    for key in sorted(floors):
        fl = floors[key]
        stage, stage_type = key
        alt_path = 1 if stage_type in (4, 5) else 0
        best = None  # (step, score, pos, exact, eng_rooms)
        for step in range(1, args.scan + 1):
            score, pos, exact, eng_r = score_one(step, seed, stage, alt_path, fl["rooms"])
            if best is None or score > best[1]:
                best = (step, score, pos, exact, eng_r)
        s1 = score_one(1, seed, stage, alt_path, fl["rooms"])[0]
        print(f"{stage:4d} {stage_type:4d} {len(fl['rooms']):4d} | {best[0]:9d} {best[1]:6d} "
              f"{best[2]:4d} {best[3]:6d} {best[4]:4d} | {s1:6d} {'':6}")
        agg_by_stage.setdefault(stage, []).append((stage_type, best[0], best[1]))
    print("\nЛучшие шаги по этажам (по всем stage-типам):")
    for stage in sorted(agg_by_stage):
        detail = ", ".join(f"typ{st}->step{step}(score{score})"
                           for st, step, score in agg_by_stage[stage])
        print(f"  stage {stage}: {detail}")


def main():
    ap = argparse.ArgumentParser(description="Сравнение мульти-этажного дампа с движком")
    ap.add_argument("dumpfile", help="Текстовый файл с выводом консоли (все этажи)")
    ap.add_argument("--seed", default=None,
                    help="Seed строкой; если не задан — берётся из 'RUN SEED:' в дампе")
    ap.add_argument("--seed-hex", default=None,
                    help="Прямой hex-сид (напр. '0x90B1AD1D'), обходит декодер")
    ap.add_argument("--steps", type=int, default=19,
                    help="num_initial_steps для генерации (по умолчанию 19)")
    ap.add_argument("--scan", type=int, default=0,
                    help="если >0: скан num_initial_steps 1..N по каждому этажу")
    args = ap.parse_args()

    p = Path(args.dumpfile)
    if not p.exists():
        print(f"[ОШИБКА] файл не найден: {p}")
        print(f"\nКоманда дампа для консоли Isaac:\n\n{DIMP_CMD}\n")
        sys.exit(1)
    text = p.read_text(encoding="utf-8", errors="replace")
    floors, run_seed = parse_dump(text)
    if not floors:
        print(f"[ПРЕДУПРЕЖДЕНИЕ] в файле {p} не найдено ни одного FLOOR-блока.\n"
              f"Убедись, что вставил вывод команд дампа. Ожидается формат:\n"
              f"RUN SEED: XXXX XXXX\nFLOOR 1 Basement (Type 0)\n84 1 2 2743849529\n...")
        print(f"\nКоманда дампа для консоли Isaac:\n\n{DIMP_CMD}\n")
        sys.exit(1)

    if args.seed_hex:
        seed = int(args.seed_hex, 16) & 0xFFFFFFFF
        print(f"Seed (hex): 0x{seed:08X}")
    elif args.seed:
        seed, lenient = decode_seed_lenient(args.seed)
        if lenient:
            print(f"[!] ВАЖНО: {args.seed} — неканонический сид "
                  f"(checksum не сходится), используем числовое значение 0x{seed:08X} "
                  f"из битов данных (игра игнорирует checksum-биты).")
    elif run_seed:
        seed, lenient = decode_seed_lenient(run_seed)
        if lenient:
            print(f"[!] ВАЖНО: {run_seed} — неканонический сид, "
                  f"используем числовое значение 0x{seed:08X} из битов данных.")
    else:
        print(f"[ОШИБКА] не указан сид: ни --seed, ни --seed-hex, ни 'RUN SEED:' в дампе")
        sys.exit(1)

    if args.scan > 0:
        run_scan(args, floors, seed)
    else:
        run_compare(args, floors, seed)


if __name__ == "__main__":
    main()