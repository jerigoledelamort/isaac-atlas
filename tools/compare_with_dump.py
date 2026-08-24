"""Сравнение вывода движка Isaac Atlas с игровыми дампами мода Isaac Atlas Dumper.

Использование:
    python tools/compare_with_dump.py --dumps <папка_с_дампами> --seed "BMR9 KSHY" [--stage 1]

Дампы создаёт Lua-мод mods/isaac-atlas-dumper при игре с указанным сидом.
Мод пишет JSON-файлы в папку atlas_dumps рядом с документами игры:
  floor_<seed>_s<stage>.json   — обзор этажа (все комнаты + пулы)
  room_<seed>_s<stage>_<idx>.json — детали комнаты (энтити, грид, предметы)

Инструмент прогоняет движок для того же сида и сравнивает:
  • набор комнат (grid index) и их типы
  • door bitmasks
  • варианты комнат (по нашему seed-деривации и по spawnSeed из дампа)
  • проклятие этажа
  • вариант boss room
  • предметы в treasure/shop/devil/angel, тринкеты в secret, карты в library
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent.parent))

from engine.floorplan import generate_floorplan, RoomType
from engine.rooms import RoomSelector
from engine.items import (
    ItemPoolEngine, create_default_pools, ItemPoolType,
    TrinketEngine, CardEngine,
)
from engine.bosses import BossEngine, create_default_boss_pools
from engine.special import CurseEngine
from engine.seed_decoder import decode_seed

ENTITY_PICKUP = 100
PICKUP_COLLECTIBLE = 100
PICKUP_TAROT = 300
PICKUP_TRINKET = 350

POOL_FOR_ROOM_TYPE = {
    int(RoomType.TREASURE): ItemPoolType.TREASURE,
    int(RoomType.SHOP): ItemPoolType.SHOP,
    int(RoomType.DEVIL): ItemPoolType.DEVIL,
    int(RoomType.ANGEL): ItemPoolType.ANGEL,
}


def load_dumps(dump_dir: Path, seed_tag: str) -> tuple[dict, dict]:
    floors: dict[int, dict] = {}
    rooms: dict[int, list[dict]] = {}
    for p in sorted(dump_dir.glob(f"floor_{seed_tag}_s*.json")):
        try:
            data = json.loads(p.read_text(encoding="utf-8"))
            floors[data["stage"]] = data
        except Exception as e:  # noqa: BLE001
            print(f"  [warn] floor dump: {p.name}: {e}")
    for p in sorted(dump_dir.glob(f"room_{seed_tag}_s*.json")):
        try:
            data = json.loads(p.read_text(encoding="utf-8"))
            rooms.setdefault(data["stage"], []).append(data)
        except Exception as e:  # noqa: BLE001
            print(f"  [warn] room dump: {p.name}: {e}")
    return floors, rooms


def engine_room_variant(seed_uint, stage, grid_index, room_type, shape, selector):
    room_seed = (seed_uint ^ (grid_index * 0x01010101)) & 0xFFFFFFFF
    query_stage = 0 if int(room_type) not in (1, 11) else stage
    sel = selector.query(seed=room_seed, room_type=int(room_type), shape=shape, stage_id=query_stage)
    return sel.variant if sel else None


def variant_by_seed(seed, stage, room_type, shape, selector):
    query_stage = 0 if int(room_type) not in (1, 11) else stage
    sel = selector.query(seed=seed, room_type=int(room_type), shape=shape, stage_id=query_stage)
    return sel.variant if sel else None


def compare_floor(seed_uint, stage, dump_floor, selector, boss_engine,
                  item_engine, trinket_engine, card_engine, room_dumps):
    print(f"\n{'='*70}\nЭтаж {stage}\n{'='*70}")

    plan = generate_floorplan(seed=seed_uint, stage_id=stage)
    eng_by_idx = {r.grid_index: r for r in plan.rooms}
    dump_by_idx: dict[int, dict] = {}
    for r in dump_floor.get("rooms", []):
        dump_by_idx[r["idx"]] = r["info"]

    eng_idx = set(eng_by_idx)
    dump_idx = set(dump_by_idx)
    common = sorted(eng_idx & dump_idx)

    print(f"Комнаты: engine={len(eng_idx)}, game={len(dump_idx)}")
    if dump_idx - eng_idx:
        print(f"  только в игре:   {sorted(dump_idx - eng_idx)}")
    if eng_idx - dump_idx:
        print(f"  только в engine: {sorted(eng_idx - dump_idx)}")

    # --- Типы комнат ---
    mism = [(i, int(eng_by_idx[i].room_type), dump_by_idx[i].get("roomType"))
            for i in common
            if dump_by_idx[i].get("roomType") is not None
            and dump_by_idx[i].get("roomType") != int(eng_by_idx[i].room_type)]
    print("Типы комнат:", "совпадают" if not mism else f"НЕ совпадают ({len(mism)})")
    for i, e, g in mism[:10]:
        print(f"  комната {i}: engine={e} game={g}")

    # --- Двери ---
    dm = sum(1 for i in common
             if dump_by_idx[i].get("doorBits") is not None
             and dump_by_idx[i].get("doorBits") == eng_by_idx[i].doors)
    print(f"Двери: {dm}/{len(common)} совпадают")

    # --- Варианты (по нашему seed-деривации) ---
    match_v = 0
    mism_v = []
    for i in common:
        er = eng_by_idx[i]
        dv = dump_by_idx[i].get("variant")
        ev = engine_room_variant(seed_uint, stage, i, er.room_type, er.shape, selector)
        if dv is not None and ev == dv:
            match_v += 1
        else:
            mism_v.append((i, ev, dv))
    print(f"Варианты (по seed engine): {match_v}/{len(common)} совпадают")
    for i, ev, dv in mism_v[:10]:
        print(f"  комната {i}: engine={ev} game={dv}")

    # --- Варианты (по spawnSeed из дампа, если доступен) ---
    seeds_available = [i for i in common
                       if dump_by_idx[i].get("spawnSeed") is not None
                       or dump_by_idx[i].get("roomSeed") is not None]
    if seeds_available:
        match_s = 0
        for i in seeds_available:
            gss = dump_by_idx[i].get("spawnSeed") or dump_by_idx[i].get("roomSeed")
            er = eng_by_idx[i]
            sv = variant_by_seed(gss, stage, er.room_type, er.shape, selector)
            dv = dump_by_idx[i].get("variant")
            if sv is not None and sv == dv:
                match_s += 1
        print(f"Варианты (по spawnSeed из дампа): {match_s}/{len(seeds_available)} совпадают")

    # --- Проклятие ---
    ce = CurseEngine()
    ec = ce.init_curses(level_seed=seed_uint, stage=stage)
    gc = dump_floor.get("curse")
    if gc is None:
        print("Проклятие: в дампе отсутствует (ключ curse)")
    else:
        status = "OK" if ec == gc else "MISMATCH"
        print(f"Проклятие: engine=0x{ec:X}, game=0x{gc:X}  ({status})")

    # --- Босс ---
    bv = boss_engine.select_boss(
        seed=(seed_uint ^ 0xB055) & 0xFFFFFFFF, stage=stage, boss_pool_id=stage
    )
    boss_room = next((r["info"] for r in dump_floor.get("rooms", [])
                      if r["info"].get("roomType") == int(RoomType.BOSS)), None)
    if boss_room:
        gb = boss_room.get("variant")
        status = "OK" if gb is not None and bv == gb else "MISMATCH"
        print(f"Босс: engine={bv}, game={gb}  ({status})")
    else:
        print("Босс: boss room не найден в дампе")

    # --- Предметы / тринкеты / карты ---
    for i in common:
        rt = dump_by_idx[i].get("roomType")
        room_seed = (seed_uint ^ (i * 0x01010101)) & 0xFFFFFFFF
        pickups = []
        for rd in room_dumps:
            if rd.get("roomIdx") != i:
                continue
            for e in rd.get("entities", []):
                if e.get("type") == ENTITY_PICKUP:
                    pickups.append((e.get("variant"), e.get("subtype")))
        collectibles = sorted({s for v, s in pickups if v == PICKUP_COLLECTIBLE and s is not None})
        trinkets = sorted({s for v, s in pickups if v == PICKUP_TRINKET and s is not None})
        cards = sorted({s for v, s in pickups if v == PICKUP_TAROT and s is not None})

        if rt in POOL_FOR_ROOM_TYPE:
            pool_type = POOL_FOR_ROOM_TYPE[rt]
            e_item = item_engine.get_collectible(seed=room_seed, pool_type=int(pool_type), stage=stage)
            status = "OK" if e_item in collectibles else "MISMATCH"
            print(f"Предмет [комната {i}]: engine={e_item}, game={collectibles}  ({status})")
        elif rt == int(RoomType.SECRET):
            e_tr = trinket_engine.get_trinket(seed=room_seed, is_repentance=True) & 0x7FFF
            status = "OK" if e_tr in trinkets else "MISMATCH"
            print(f"Тринкет [комната {i}]: engine={e_tr}, game={trinkets}  ({status})")
        elif rt == int(RoomType.LIBRARY):
            e_card = card_engine.get_card(seed=room_seed)
            status = "OK" if e_card in cards else "MISMATCH"
            print(f"Карта [комната {i}]: engine={e_card}, game={cards}  ({status})")

    return len(eng_idx), len(dump_idx), match_v, len(common)


def main():
    parser = argparse.ArgumentParser(description="Сравнение движка Isaac Atlas с игровыми дампами")
    parser.add_argument("--dumps", required=True, help="папка с JSON-дампами мода")
    parser.add_argument("--seed", required=True, help='сид строкой, напр. "BMR9 KSHY"')
    parser.add_argument("--stage", type=int, default=None, help="сравнить конкретный этаж")
    args = parser.parse_args()

    dump_dir = Path(args.dumps)
    if not dump_dir.is_dir():
        print(f"Папка дампов не найдена: {dump_dir}")
        sys.exit(1)

    seed_uint = decode_seed(args.seed)
    print(f"Сид: {args.seed} -> 0x{seed_uint:08X} ({seed_uint})")

    floors, room_dumps = load_dumps(dump_dir, args.seed.replace(" ", ""))
    if not floors:
        print("Дампы этажей не найдены. Проверьте, что мод запускался с этим сидом.")
        sys.exit(1)

    selector = RoomSelector(Path("research/generation/room_database"))
    boss_engine = BossEngine(create_default_boss_pools())
    boss_engine.set_achievements({6, 10, 0x89})
    item_engine = ItemPoolEngine(create_default_pools())
    trinket_engine = TrinketEngine()
    trinket_engine._init_default_pool()
    card_engine = CardEngine()
    card_engine._init_default_cards()

    stages = [args.stage] if args.stage else sorted(floors.keys())
    summary = []
    for stage in stages:
        if stage not in floors:
            print(f"Дамп этажа {stage} не найден.")
            continue
        summary.append(compare_floor(
            seed_uint, stage, floors[stage], selector, boss_engine,
            item_engine, trinket_engine, card_engine, room_dumps.get(stage, []),
        ))

    print("\n=== Сводка ===")
    for r_eng, r_game, vm, vt in summary:
        print(f"Комнаты engine={r_eng} game={r_game} | варианты {vm}/{vt}")


if __name__ == "__main__":
    main()
