# World Generation Subsystems — Decompilation Analysis

**Source:** 85 decompiled functions from isaac-ng.exe (Repentance+)
**Total:** 37,772 lines of decompiled C code

---

## 1. Item Pool System — `ItemPool::GetCollectible` (FUN_00733610)

### Algorithm

```
GetCollectible(poolType, seed, options, collectibleID, defaultItem):
    if seed == 0: FATAL("ItemPool::GetCollectible Seed is 0")
    if poolType > 30: return 0

    # Achievement check (0x58 = "Achievement locked")
    if has_achievement(0x58): options |= 2

    # Modded item check
    if has_mod(0x2D1): return FUN_009dcc70(seed)  # custom item

    # Backwards path mode (0x192)
    if has_mod(0x192) || FUN_009305f0(0x192):
        poolType = FUN_00737010()  # remapped pool type
    else:
        poolType = original_poolType

    # Check for forced items by stage
    stage = Game->Stage
    if stage == 0x2C (Blue Womb):
        if poolType == 2 (SHOP): return 0x1BB (collectible 443)
    elif stage == 0x2E:
        if poolType == 0 (TREASURE): return forced_item_from_table
    elif stage == 0x32:
        if poolType == 0 (TREASURE): return forced_item_from_table

    # Special stage hardcoded item lists
    if stage == 1:  # Basement
        hardcoded_items = [0x25, 0x7D, 0x6A, 0x13, 0xBE, 0x8C, 0xDC, ...]
        # Try each with weighted random
    elif stage == 0x10:
        if depth == 2: return 0x1A
    elif stage == 0x12:
        hardcoded_items = [0x11A, 0x17E, 0xD2, 0x3C, ...]

    # Main weighted selection loop
    pool = &ItemPool[poolType * 0x34 + 4]
    remaining = 20  # max tries
    while remaining > 0:
        item = pool.next()
        if item.is_available():
            # Check for "reduced item" flag
            if options & FLAG:
                mark_item_as_seen(item)

            # Planetarium override check
            if not has_planetarium_seen() && not_has_treasure_visited():
                if random() < planetarium_chance:
                    return PLANETARIUM_ITEM (0x21)

            return item.id
        # Step RNG: xorshift
        seed = xorshift(seed, shifts: >>1, <<11, >>6)
        remaining--

    # Fallback
    if defaultItem == -1:
        return 0x19 (collectible 25 = "The Sad Onion")
    else:
        return GetCollectible(defaultItem, seed, ...)

    # Post-selection overrides
    if not (options & OPT_NO_REROLL):
        if has_mod("PreGetCollectible"): return modded_result
        if achievement_count(7) > 1:  # more than 1 player
            if random() < 2*players: return 0x48 (collectible 72)
        if result == 0xDF && stage == 0x34:
            result = 0x177

    return result
```

### Key Constants
- **Pool types:** 0=TREASURE, 1=SHOP, 2=BEGGAR, 3=DEVIL, 4=ANGEL, 5=SECRET, 6=LIBRARY, 7=SHELL GAME, 8=GOLD_CHEST, 9=RED_CHEST, 10=BEGGAR, 11=DEVIL, 12=CURSE, 13=KEY_MASTER, 14=BOOSTER, 15=OLD_CHEST, 16=BABY_SHOP, 17=GREED TREASURE, 18=GREED SHOP, 19=GREED DEVIL, 20=GREED ANGEL, 21=GREED CURSE, 22=GREED SECRET, 23=BOMB_BUM, 24=PLANETARIUM, 25=OLD_CHEST, 26=BABY_SHOP, 27=ULTRA_SECRET, 28=BOMB_BUM, 29=GREED_TREASURE, 30=GREED_SHOP
- **Max pool type:** 30 (0x1E)
- **Max tries:** 20 (0x14)
- **Default fallback:** collectible 25 (The Sad Onion, 0x19)
- **Pool entry size:** 0x34 (52 bytes)
- **RNG shifts in selection:** >>1, <<11, >>6 (NOT the standard 3/23/25!)

### Item Pool Loading (FUN_00735a30)
- Loads from `itempools.xml`
- Root node: `<ItemPools>`
- Each pool has: name, items with weights
- "Pool %s not found, please recheck config or item pool list" — error on missing pool

---

## 2. Trinket Selection — `GetTrinket` (FUN_00733ca0)

### Algorithm

```
GetTrinket(reroll):
    if trinket_pool_count < 1: init_trinket_pool()

    # Copy RNG state (or use original if not rerolling)
    rng = reroll ? copy_rng_state() : original_rng

    max_tries = pool_size / 2
    for i in range(max_tries):
        idx = rng % pool_size
        trinket = pool[idx]

        if trinket.available && trinket.unlocked:
            # Check if trinket can be given
            if FUN_007300d0(0xFFFFFFFF):  # validation check
                if not reroll:
                    mark_as_used(trinket)
                    pool_count--

                # Check for smelted trinket replacement
                result = FUN_008658c0(trinket.id, player_state)
                if result != 0: return result

                # Rare trinket check (3% chance or flag set)
                if is_repentance_mode:
                    rng_step()
                    if rng % 50 == 0 || flag_set:
                        return trinket | 0x8000  # golden trinket flag

                return trinket.id

        # Step RNG: shifts 3, 3, 25 (different from standard!)
        rng = xorshift(rng, shifts: >>3, <<3, >>25)
        idx = rng % pool_size

    FATAL("GetTrinket: no tries left")
```

### Key Constants
- **RNG shifts:** >>3, <<3, >>25 (unique to trinket selection)
- **Golden trinket flag:** 0x8000
- **Golden trinket chance:** 1/50 (2%) or flag-based
- **Max tries:** pool_size / 2
- **Pool entry size:** 8 bytes (id + flags)

---

## 3. Card/Rune Selection — `GetCard` (FUN_00734180)

### Algorithm

```
GetCard(seed, allowTarot, allowRunes, allowSpecial, allowModded):
    # Build 4 separate pools by CardType:
    #   type 0 = normal cards (DAT_00c81064)
    #   type 1 = tarot cards (DAT_00c81054)
    #   type 2 = runes (DAT_00c81044)
    #   type 3 = special cards (DAT_00c81034)

    for card_id in all_cards:
        if card.is_unlocked() && card_id != 0x37:  # 0x37 = ? (excluded)
            if players < 2 || card.is_available_for_coop():
                switch card.type:
                    case 0: add to normal_pool
                    case 1: if allowTarot: add to tarot_pool
                    case 2: if allowRunes: add to rune_pool
                    case 3: if allowSpecial: add to special_pool

    # Select pool randomly
    pool = random_pool_selection(seed)
    # Select card from pool
    return pool[random % pool_size]
```

### Key Constants
- **Card type 0:** Normal playing cards
- **Card type 1:** Tarot cards (Major Arcana)
- **Card type 2:** Runes
- **Card type 3:** Special cards (e.g., ?Card, Get Out of Jail Free)
- **Excluded card:** 0x37 (55 = ?)
- **Coop check:** players < 2 OR card available for coop

---

## 4. Boss Pool System

### Boss Pool Loading (FUN_004218e0 / FUN_00421bf0)

Loads `bosspools.xml` with root `<bosspools>`. Maps stage names to IDs:

| Stage Name | Stage ID |
|---|---|
| basement | 1 |
| cellar | 2 |
| burning basement | 3 |
| caves | 4 |
| catacombs | 5 |
| flooded caves | 6 |
| depths | 7 |
| necropolis | 8 |
| dank depths | 9 |
| womb | 10 (0xA) |
| utero | 11 (0xB) |
| scarred womb | 12 (0xC) |
| blue womb | 13 (0xD) |
| sheol | 14 (0xE) |
| cathedral | 15 (0xF) |
| dark room | 16 (0x10) |
| chest | 17 (0x11) |
| void | 26 (0x1A) |
| downpour | 27 (0x1B) |
| dross | 28 (0x1C) |
| mines | 29 (0x1D) |
| ashpit | 30 (0x1E) |
| mausoleum | 31 (0x1F) |
| gehenna | 32 (0x20) |
| corpse | 33 (0x21) |
| mortis | 34 (0x22) |

Each boss pool entry contains:
- **bossid:** Boss identifier (validated against boss config table, 100 bytes per entry)
- **weight:** Float weight for random selection
- **doubletrouble:** If "doubletrouble" attribute present, parsed as integer
- **Additional attributes:** name, weight, bossid

### Boss Room Variant Selection (FUN_00422830)

```
SelectBossVariant(boss_pool, stage_type, stage):
    # Special stage overrides
    if stage == 0x20 (Mortis): return 0x1E
    if stage == 0x0D (Blue Womb):
        switch(stage_type):
            1 → 0x3C, 2 → 0x2B, 3 → 0x32, 4 → 0x17, 5 → 0x33, 7 → 0x0F

    # Repentance alt stages (type 4 or 5)
    if alt_stage:
        switch(boss_pool_id):
            6 → 0x59, 8 → 0x58, 10/11 → 0x28, 12 → 0x46
    else:
        switch(boss_pool_id):
            6 → 6, 8 → 8 or 0x19 (if repentance), 10 → 0x18 or 0x27, 11 → 0x36 or 0x28, 12 → 0x46

    # Generate 8 random values for boss selection
    r1-r8 = FUN_007e90f0() x8

    # Rare boss check (1/10 chance + achievement check)
    if r2 % 10 == 0 && has_boss_unlocked:
        # Try rare bosses: 9, 10, 11, 12, 0x16 (22)
        if r3 % 10 == 0 && !has_achievement(0x16): return 0x16
        switch(boss_pool_id):
            1 → try 9 (Monstro 2)
            3 → try 10 (Larry Jr.)
            5 → try 11 (Gemini)
            7 → try 12 (Duke)

    # Double trouble boss (negative variant = double trouble)
    if boss_pool has double_trouble_entry:
        chance = 1 (Mortis) or 50 (stage 3-4) or 25 (stage 5) or 40 (stage 7)
        if r4 % chance == 0: return -double_trouble_variant

    # Ultra boss (1/10 + achievement 6 + achievement 0x17)
    if r5 % 10 == 0 && stage not alt && has_achievement(6) && !has_achievement(0x17):
        return 0x17

    # Weighted random selection from pool
    for try in range(10):
        rng_step()
        boss = pool.pick_weighted(rng)
        if boss != null && boss.unlocked:
            return boss.id
        # Remove locked boss from pool

    FATAL("Failed to pick a boss room variant, defaulting to Monstro")
```

### Key Constants
- **Max boss selection tries:** 10
- **Fallback boss:** Monstro (variant 0)
- **Rare boss chance:** 1/10 (10%)
- **Ultra boss chance:** 1/10 (10%) + achievement checks
- **Double trouble:** negative variant number = double trouble flag
- **Boss config table:** 100 bytes per boss entry, at DAT_00c7169c + 0x2a690

---

## 5. Devil/Angel Room System

### CanSpawnDevilRoom (FUN_00749830)

```
CanSpawnDevilRoom():
    if stage == 0x2C (Blue Womb): return false

    # Check if boss floor (stage 4 or 5 in alt path)
    if not (alt_path == 2 || alt_path == 3):
        if stage != 4 && stage != 5: return false

    # Must be stage 8 (after Womb)
    adjusted_stage = stage + (is_alt ? 1 : 0)
    if adjusted_stage != 8: return false

    # Check for curse of the labyrinth (prevents devil rooms)
    if FUN_0074ea50() == false:
        if room_count > 6 && !has_curse_flag(0x10000): return false

    # Stage 1 special: must not be stage 0x11 (Chest)
    if adjusted_stage == 1 && game_stage == 0x11: return false

    # Stage 6+: need repentance DLC
    if stage >= 8 && !has_repentance: return false

    # Check boss room door count (need 2+ doors)
    door_bits = boss_room.door_bitmask
    door_count = popcount(door_bits)
    if door_count < 2: return false

    return true
```

### InitializeDevilAngelRoom (FUN_007499a0)

```
InitializeDevilAngelRoom(param1, force_devil, force_angel):
    # Already initialized?
    if room_data != null: return

    # Get devil/angel RNG
    rng = Level->DevilAngelRNG
    if rng == 0: FATAL("RNG Seed is zero!")

    # Step RNG
    rng = xorshift(rng, shifts from Level struct)
    Level->DevilAngelRNG = rng

    # Calculate devil chance
    devil_chance = GetDevilRoomChance()  # float, stored at Game+0x26570
    random_val = rng_normalized()        # (rng / 2^32)
    is_devil = random_val < devil_chance

    # Adjust for stage
    stage = Game->Stage + 1
    if not is_alt_stage: stage = Game->Stage

    # Boss rush door check (stage 8 + achievement 10 + no devil deals)
    if stage == 8 && has_achievement(10) && !has_devil_deals:
        room_type = 100  # BossRush room

    # Determine room type: Devil (0xE) or Angel (0xF)
    if is_devil || force_devil:
        room_type = 0xF  # Devil
    else:
        room_type = 0xE  # Angel (default)

    if force_angel:
        room_type = 0xE  # Override to Angel

    # Check for achievement 0xAE (Angel unlock)
    has_angel_unlock = has_achievement(0xAE)

    # Select room via QueryRoomTypeIndex
    # Loop: try up to 10 times to find room with matching doors
    for i in range(10):
        rng_step()
        room = QueryRoomTypeIndex(rng, 0, 0, room_type, 0xD, min_diff, max_diff, 1, 10, &params, has_angel_unlock, -1)

        if CanSpawnDevilRoom() == false: break

        # Check door alignment between boss room and devil/angel room
        # Count matching door slots (need 2+ matches)
        boss_doors = boss_room.door_bitmask
        deal_doors = room.door_bitmask
        match_count = count_door_matches(boss_doors, deal_doors)

        if match_count >= 2: break

    # Devil deal tracking
    if room_type == 0xE (Devil) && not has_taken_deal:
        # 1/20 (5%) chance to upgrade deal room
        rng_step()
        if rng % 20 < devil_deal_threshold && difficulty < 100:
            room.flags |= 0x10  # Mark as special deal room
            Game->DevilRoomDeals++

    return room
```

### Key Constants
- **Devil room type:** 0xE (14)
- **Angel room type:** 0xF (15)
- **BossRush room type:** 100 (0x64)
- **Max room search tries:** 10
- **Min door matches:** 2
- **Devil deal upgrade chance:** 1/20 (5%)
- **Devil chance stored at:** Game + 0x26570 (float)
- **Devil/Angel RNG at:** Level + 0x182E4
- **RNG shifts:** from Level struct (+0x182E8, +0x182EC, +0x182F0)

---

## 6. Champion System — `ChampionColor` (FUN_00409120)

### Algorithm

```
ChampionColor(entity, seed, champion_idx, ...):
    if not entity.is_champion: return
    if champion_idx < 0 || champion_idx >= max_champions: return

    champion = champion_table[champion_idx]
    if not champion.enabled: return

    # Get entity data
    entity_data = EntityNPC->data[entity.type]

    # Apply champion modifications:
    # 1. Color offset (shader-based visual change)
    # 2. HP multiplier
    # 3. Speed multiplier
    # 4. Damage multiplier
    # 5. Special behaviors (e.g., explosion on death, split, etc.)

    # Champion color indices:
    # 0 = Red (more HP)
    # 1 = Yellow (faster)
    # 2 = Green (poison trail)
    # 3 = Blue (more damage)
    # ...
    # Each champion type has unique color and stat modifications
```

### Champion Color Assignment
- Champion colors are stored in a table at `ChampionColor` (0x00B1A594)
- Each champion type has: color offset, HP multiplier, speed, damage, special flags
- Champion index is selected during entity spawn based on difficulty

---

## 7. Curse System (FUN_00744940)

### Algorithm

```
InitCurses(level, curse_flags):
    # Clear curse mask bit 0x1000 (Curse of the Unknown)
    Game->CurseMask &= 0xFFFFEFFF

    # Reset curse state
    Level->CurseOfMaze = false
    Level->CurseOfBlind = false
    Level->CurseOfUnknown = false

    # Check for Curse of the Labyrinth achievement (0x89)
    if has_achievement(0x89):
        # Apply curses to all rooms
        for room in all_rooms (up to 0x1FB = 507):
            if room.is_boss_room && room.is_loaded:
                for entity in room.entities:
                    if entity.type == 5 (BOSS):
                        # Skip certain bosses from curse effects
                        if entity.id not in [0x17C, 0x172, 0x154, 0x29, 0x186, 100, 0x96]:
                            apply_curse_to_entity(entity)

    # Initialize curse RNG from level seed
    # Curse selection uses xorshift with shifts 5, 7, 3
    Level->CurseRNG = seed_from_stage_table
    Level->CurseRNG = xorshift(seed, >>5, <<7, >>3)

    # Apply curse based on stage
    if Game->Stage == 4 || Game->Stage == 5:
        curse_seed = seed + 1  # alt stage adjustment
    else:
        curse_seed = seed

    # Curse of the Labyrinth (doubles room count, two bosses)
    # Curse of Maze (rooms rearranged)
    # Curse of Blind (items hidden in rooms)
    # Curse of Darkness (minimap disabled)
    # Curse of the Lost (extra rooms)
    # Curse of the Unknown (no health display)

    log("Level::Init m_Stage %d, m_StageType %d Seed %u")
```

### Curse Bitmask Values
| Bit | Curse |
|---|---|
| 0x1 | Curse of Darkness |
| 0x2 | Curse of the Labyrinth |
| 0x4 | Curse of the Lost |
| 0x8 | Curse of the Unknown |
| 0x10 | Curse of the Maze |
| 0x20 | Curse of Blind |
| 0x1000 | (cleared on init) |

### Curse RNG Shifts
- **>>5, <<7, >>3** (unique to curse system, different from standard 3/23/25)

---

## 8. Door Spawning (FUN_007eea90)

### Algorithm

```
SpawnDoor(room, slot):
    if room.doors[slot] != null: return  # already exists

    grid_idx = room.door_grid_indices[slot]
    if grid_idx < 0: FATAL("invalid GridIndex while spawning door (slot %d)")

    # Check if grid entity already exists at position
    existing = room.grid_entities[grid_idx]
    if existing == null:
        # Create new GridEntity_Door
        door = new GridEntity_Door()
        door.vtable = GridEntity_Door::vftable
        door.type = 0x10 (grid entity type for doors)
        door.grid_index = grid_idx
        room.grid_entities[grid_idx] = door

    # Configure door
    door.direction = slot & 3  # LEFT=0, UP=1, RIGHT=2, DOWN=3
    door.target_room = current_room_index

    # Door position offsets (world coordinates)
    positions = [-260.0, 0.0, 90.0, 180.0]  # for 4 directions
    door.position = positions[direction]

    room.doors[slot] = door
```

### Door Direction Positions
| Direction | X Offset |
|---|---|
| LEFT (0) | -260.0 (-0x3D4C0000 as float bits) |
| UP (1) | 0.0 |
| RIGHT (2) | 90.0 (0x42B40000) |
| DOWN (3) | 180.0 (0x43340000) |

---

## 9. Greed Mode Wave Spawning (FUN_00816910)

### Algorithm

```
SpawnGreedWave(room):
    stage = Game->Stage

    if Game->GreedModeState == 2 (Boss wave):
        # Boss wave configuration
        if stage == 3: wave_count = 7
        elif stage == 4: wave_count = 6
        else: wave_count = 8

        if is_repentance:
            wave_count -= 1  # fewer waves with DLC

        # Boss pool index
        boss_pool_idx = wave_count - 1  # adjusted
        entity_count = 25 (0x19) with repentance, 28 (0x1C) without
    else:
        # Normal wave configuration
        if stage == 1: wave_count = 9
        elif stage == 2: wave_count = 7
        elif stage == 3: wave_count = 5
        elif stage == 4: wave_count = 4
        else: wave_count = 3

        entity_count = 15 (0xF)
        special_wave = 0

    # Spawn entities from room variant
    log("Spawning greed mode wave from room variant %d.")
```

### Greed Wave Counts by Stage

| Stage | Normal Waves | Boss Waves |
|---|---|---|
| 1 (Basement) | 9 | 8 |
| 2 (Cellar) | 7 | 8 |
| 3 (Caves) | 5 | 7 |
| 4 (Depths) | 4 | 6 |
| 5+ (Womb) | 3 | 8 |

With Repentance DLC: boss waves reduced by 1, entity count 25 instead of 28.

---

## 10. Grid Entity Spawning (FUN_007ab6b0)

### Algorithm

```
SpawnGridEntity(room, grid_idx, type, variant, subtype, seed):
    if grid_idx < 0 || grid_idx >= 13*13:
        FATAL("SpawnGridEntity: Grid index invalid")

    # Grid entity types:
    # 0 = decoration
    # 1 = rock
    # 2 = bomb rock
    # 3 = spike
    # 4 = TNT
    # 5 = door
    # 6 = pit
    # 7 = wall
    # ...
    # 1000+ = grid entities from STB room data
    # 3000+ = decorative grid entities

    entity = allocate_grid_entity(type)
    entity.grid_index = grid_idx
    entity.variant = variant
    entity.subtype = subtype
    entity.seed = seed

    room.grid_entities[grid_idx] = entity

    # Type-specific initialization
    switch(type):
        case ROCK: init_rock(entity)
        case SPIKE: init_spike(entity)
        case DOOR: init_door(entity)
        case PIT: init_pit(entity)
        ...

    return entity
```

---

## 11. Stage Transition (FUN_006fdc10)

```
StartStageTransition(anim_type, transition_type):
    log("[Frame %d] Starting stage transition (transition type: %d)")

    if anim_type invalid:
        FATAL("Invalid animation passed to Game::StartStageTransition()")

    # Transition types:
    # 0 = normal (walk through door)
    # 1 = trapdoor
    # 2 = beam of light (ascend)
    # 3 = special (Mega Satan, etc.)

    Game->TransitionState = transition_type
    Game->TransitionAnimation = anim_type
    # ... starts async transition
```

---

## 12. Alternate Path System (FUN_009569f0, 1805 lines)

The alternate path system (Repentance) adds:
- **Downpour/Dross** (stage 1-2 alt): water-themed, has crawlspace
- **Mines/Ashpit** (stage 3-4 alt): minecart puzzles
- **Mausoleum/Gehenna** (stage 5-6 alt): beam of light access
- **Corpse** (stage 7 alt): body horror theme

Key string: "altpath" used for configuration.
Backwards path validation: "Invalid backwards path stage ID" (FUN_007eb870)

The alt path is selected when the player enters a specific door in the previous stage.
Each alt stage has unique room pools, bosses, and mechanics.

---

## 13. Secret Exit System (FUN_0080f200, 1417 lines)

Handles secret exits to alternate paths:
- Spawns secret trapdoor after boss fight
- Checks for required achievements
- Links to next stage's alternate path
- "SecretExit" room type

---

## 14. Dead-End Creation (FUN_009adbb0)

```
MakeDeadEnd(level):
    log("not enough dead ends, trying to make new one")

    # If level generator didn't produce enough dead-end rooms
    # for special room placement, this function creates additional
    # dead-end branches by extending existing rooms

    # A dead-end is a room with exactly 1 door (1 neighbor)
    # Special rooms require dead-ends: TREASURE, SECRET, SHOP, etc.
```

---

## Summary of RNG Shift Parameters

| System | Shift A (>>) | Shift B (<<) | Shift C (>>) |
|---|---|---|---|
| **Standard RNG** | 3 | 23 | 25 |
| **Item Pool Selection** | 1 | 11 | 6 |
| **Trinket Selection** | 3 | 3 | 25 |
| **Curse System** | 5 | 7 | 3 |
| **Devil/Angel Room** | from Level struct | | |
| **Room Query (STB)** | 1 | 21 | 20 |
| **Boss Room Variant** | from pool struct | | |

**Key finding:** Each subsystem uses DIFFERENT xorshift parameters! This is critical for bit-perfect reproduction.
