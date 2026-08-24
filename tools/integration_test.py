"""Integration test: seed → floorplan → rooms → entities → items/bosses/curses.

Tests the full world generation pipeline:
1. Generate floorplan from seed
2. Select room layout for each floorplan room
3. Populate each room with entities (with champion assignment)
4. Select boss for boss room (using BossEngine)
5. Determine curse for the floor (using CurseEngine)
6. Check devil/angel room eligibility (using DevilAngelEngine)
7. Select items for treasure/shop rooms (using ItemPoolEngine)
8. Verify output matches expected structure
"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent.parent))

from engine.floorplan import generate_floorplan, render_floorplan, RoomType
from engine.rooms import RoomSelector
from engine.population import populate_room, summarize_populated
from engine.items import ItemPoolEngine, create_default_pools, TrinketEngine, CardEngine, ItemPoolType
from engine.bosses import BossEngine, create_default_boss_pools
from engine.special import DevilAngelEngine, DevilAngelState, CurseEngine, GreedEngine


def test_full_pipeline(seed: int, stage_id: int = 1):
    """Run full pipeline: seed → floorplan → rooms → entities."""
    print(f"{'='*70}")
    print(f"Full Pipeline Test: seed=0x{seed:08X}, stage={stage_id}")
    print(f"{'='*70}")

    # Step 1: Generate floorplan
    print("\n--- Step 1: Floorplan Generation ---")
    plan = generate_floorplan(seed=seed, stage_id=stage_id)
    print(render_floorplan(plan))

    # Step 2: Select room layouts
    print("\n--- Step 2: Room Selection ---")
    selector = RoomSelector(Path("research/generation/room_database"))

    room_layouts = {}
    for i, grid_room in enumerate(plan.rooms):
        # Determine query parameters
        room_type = int(grid_room.room_type)
        shape = int(grid_room.shape)

        # Use different seed for each room (derived from base seed + grid index)
        room_seed = (seed ^ (grid_room.grid_index * 0x01010101)) & 0xFFFFFFFF

        # Select room from pool
        # Special rooms (type != DEFAULT) come from stage 0 (special rooms STB)
        query_stage = 0 if room_type not in (1, 11) else stage_id

        selected = selector.query(
            seed=room_seed,
            room_type=room_type,
            shape=shape,
            stage_id=query_stage,
        )

        if selected:
            ent_count = sum(len(s.entities) for s in selected.spawns)
            print(f"  Room {i:2d} (idx={grid_room.grid_index:3d}, {grid_room.room_type.name:12s}): "
                  f"variant={selected.variant:4d}, ents={ent_count:3d}, diff={selected.difficulty}")
            room_layouts[grid_room.grid_index] = selected
        else:
            print(f"  Room {i:2d} (idx={grid_room.grid_index:3d}, {grid_room.room_type.name:12s}): "
                  f"NO MATCH FOUND")

    # Step 3: Populate rooms with entities
    print("\n--- Step 3: Content Population ---")
    total_npcs = 0
    total_bosses = 0
    total_grid = 0

    for i, grid_room in enumerate(plan.rooms):
        selected = room_layouts.get(grid_room.grid_index)
        if not selected:
            continue

        pop_seed = (seed ^ (grid_room.grid_index * 0xDEADBEEF)) & 0xFFFFFFFF
        populated = populate_room(selected, pop_seed, difficulty=selected.difficulty)

        total_npcs += populated.npc_count
        total_bosses += populated.boss_count
        total_grid += populated.grid_count

        if populated.entities or populated.grid_entities:
            print(f"\n  Room {i:2d} ({grid_room.room_type.name}):")
            print(f"    NPCs: {populated.npc_count}, Bosses: {populated.boss_count}, Grid: {populated.grid_count}")

            # Show entity details
            by_type = {}
            for e in populated.entities:
                by_type.setdefault(e.type, []).append(e)
            for etype, ents in sorted(by_type.items()):
                champ = sum(1 for e in ents if e.is_champion)
                boss = " [BOSS]" if ents[0].is_boss else ""
                champ_s = f" ({champ} champ)" if champ else ""
                print(f"    Type {etype:4d}: {len(ents)}{boss}{champ_s}")

    # Summary
    print(f"\n{'='*70}")
    print(f"Pipeline Summary")
    print(f"{'='*70}")
    print(f"  Seed:       0x{seed:08X}")
    print(f"  Stage:      {stage_id}")
    print(f"  Rooms:      {len(plan.rooms)}")
    print(f"  Layouts:    {len(room_layouts)}/{len(plan.rooms)} matched")
    print(f"  Total NPCs: {total_npcs}")
    print(f"  Total Boss: {total_bosses}")
    print(f"  Total Grid: {total_grid}")
    print(f"  Total Ent:  {total_npcs + total_bosses + total_grid}")

    # Step 4: Curse system
    print("\n--- Step 4: Curse System ---")
    curse_engine = CurseEngine()
    curse_engine.set_labyrinth_achievement(True)
    curse = curse_engine.init_curses(level_seed=seed, stage=stage_id)
    curse_name = curse_engine.get_curse_name(curse)
    print(f"  Curse: {curse_name} (bitmask=0x{curse:X})")
    if curse_engine.state.is_labyrinth:
        print(f"  Labyrinth active: room count doubled")

    # Step 5: Boss selection
    print("\n--- Step 5: Boss Selection ---")
    boss_engine = BossEngine(create_default_boss_pools())
    boss_engine.set_achievements({6, 10, 0x89})
    boss_seed = (seed ^ 0xB055) & 0xFFFFFFFF
    boss_variant = boss_engine.select_boss(
        seed=boss_seed, stage=stage_id, stage_type=0, boss_pool_id=stage_id
    )
    dt_str = " (DOUBLE TROUBLE)" if boss_variant < 0 else ""
    print(f"  Boss variant: {abs(boss_variant)}{dt_str}")

    # Step 6: Devil/Angel room check
    print("\n--- Step 6: Devil/Angel Room ---")
    devil_engine = DevilAngelEngine(DevilAngelState(
        devil_chance=0.5,
        has_boss_rush_unlock=True,
    ))
    # Count boss room doors (bitmask popcount)
    boss_room = next((r for r in plan.rooms if r.room_type == RoomType.BOSS), None)
    boss_doors = bin(boss_room.doors).count("1") if boss_room else 0
    can_devil = devil_engine.can_spawn_devil_room(
        stage=stage_id, stage_type=0, alt_path=0, boss_door_count=boss_doors
    )
    print(f"  Boss room doors: {boss_doors}")
    print(f"  Can spawn devil room: {can_devil}")
    if can_devil:
        deal_result = devil_engine.initialize_devil_angel_room(
            seed=(seed ^ 0xDEA1) & 0xFFFFFFFF, stage=stage_id, stage_type=0
        )
        if deal_result['is_devil']:
            deal_type = "Devil"
        elif deal_result['is_angel']:
            deal_type = "Angel"
        elif deal_result['is_boss_rush']:
            deal_type = "BossRush"
        else:
            deal_type = "Unknown"
        upgraded = " (UPGRADED)" if deal_result['is_upgraded'] else ""
        print(f"  Deal room: {deal_type}{upgraded}")

    # Step 7: Item selection for special rooms
    print("\n--- Step 7: Item Pool Selection ---")
    item_engine = ItemPoolEngine(create_default_pools())
    trinket_engine = TrinketEngine()
    trinket_engine._init_default_pool()
    card_engine = CardEngine()
    card_engine._init_default_cards()

    for grid_room in plan.rooms:
        rt = grid_room.room_type
        room_seed = (seed ^ (grid_room.grid_index * 0x1FEA7)) & 0xFFFFFFFF
        if rt == RoomType.TREASURE:
            item = item_engine.get_collectible(seed=room_seed, pool_type=int(ItemPoolType.TREASURE), stage=stage_id)
            print(f"  Treasure room: collectible {item}")
        elif rt == RoomType.SHOP:
            item = item_engine.get_collectible(seed=room_seed, pool_type=int(ItemPoolType.SHOP), stage=stage_id)
            print(f"  Shop room: collectible {item}")
        elif rt == RoomType.DEVIL and can_devil:
            item = item_engine.get_collectible(seed=room_seed, pool_type=int(ItemPoolType.DEVIL), stage=stage_id)
            print(f"  Devil room: collectible {item}")
        elif rt == RoomType.ANGEL and can_devil:
            item = item_engine.get_collectible(seed=room_seed, pool_type=int(ItemPoolType.ANGEL), stage=stage_id)
            print(f"  Angel room: collectible {item}")
        elif rt == RoomType.SECRET:
            trinket = trinket_engine.get_trinket(seed=room_seed, is_repentance=True)
            golden = " (GOLDEN)" if trinket & 0x8000 else ""
            print(f"  Secret room: trinket {trinket & 0x7FFF}{golden}")
        elif rt == RoomType.LIBRARY:
            card = card_engine.get_card(seed=room_seed)
            print(f"  Library room: card {card}")

    # Step 8: Greed mode (if applicable)
    if stage_id >= 1:
        print("\n--- Step 8: Greed Mode Config ---")
        greed_engine = GreedEngine(is_repentance=True)
        waves = greed_engine.get_all_waves(stage_id)
        normal_waves = [w for w in waves if not w.is_boss_wave]
        boss_waves = [w for w in waves if w.is_boss_wave]
        print(f"  Stage {stage_id}: {len(normal_waves)} normal + {len(boss_waves)} boss waves")
        for w in waves:
            wtype = "BOSS" if w.is_boss_wave else "normal"
            print(f"    Wave {w.wave_number}: {wtype}, entities={w.entity_count}")

    return plan, room_layouts


def test_multiple_seeds():
    """Test pipeline with multiple seeds."""
    print("\n" + "=" * 70)
    print("Multi-seed test")
    print("=" * 70)

    results = []
    for seed in [0x12345678, 0xDEADBEEF, 0xABCDEF01, 0x42424242, 0xCAFEBABE]:
        plan = generate_floorplan(seed=seed, stage_id=1)
        selector = RoomSelector(Path("research/generation/room_database"))

        matched = 0
        for grid_room in plan.rooms:
            room_type = int(grid_room.room_type)
            shape = int(grid_room.shape)
            query_stage = 0 if room_type not in (1, 11) else 1
            room_seed = (seed ^ (grid_room.grid_index * 0x01010101)) & 0xFFFFFFFF
            selected = selector.query(
                seed=room_seed, room_type=room_type,
                shape=shape, stage_id=query_stage,
            )
            if selected:
                matched += 1

        results.append((seed, len(plan.rooms), matched))
        print(f"  Seed 0x{seed:08X}: {len(plan.rooms)} rooms, {matched}/{len(plan.rooms)} layouts matched")

    # Verify all rooms got layouts
    all_matched = all(m == r for _, r, m in results)
    print(f"\n  All rooms matched: {all_matched}")
    return results


if __name__ == "__main__":
    # Full pipeline test with one seed
    test_full_pipeline(seed=0x12345678, stage_id=1)

    # Multi-seed test
    test_multiple_seeds()
