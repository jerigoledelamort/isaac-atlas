# Decompiled Functions Index

**85 files, 37,772 lines total** — all decompiled from isaac-ng.exe (Repentance+)

## Level Generation Core

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_0x00739370.c` | FUN_00739370 | 2359 | Main LevelGenerator: 50 inline RNG steps, 22 room placements |
| `decomp_levelgen_caller.c` | FUN_00740e10 | 372 | LevelGenerator caller (Level state as this) |
| `decomp_level_init.c` | FUN_00740e10 | 280 | Level initialization |
| `decomp_0x009B0330.c` | place_room | 40 | Grid stride=0xD/13, room entry=0x48 bytes |
| `decomp_0x009B04D0.c` | generation_loop | 234 | BFS expansion, ~18 RNG steps/room |
| `decomp_0x009B0B00.c` | get_neighbor_candidates | 275 | Door probability table |
| `decomp_0x009B1220.c` | try_resize_room | 317 | Room resize logic |
| `decomp_placeroom.c` | FUN_00738ab0 | 123 | place_room: grid index, entity scan |
| `decomp_DeadEndMaker.c` | FUN_009adbb0 | 63 | "not enough dead ends, trying to make new one" |

## Room Selection (STB)

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_queryroom.c` | FUN_0082c7d0 | 280 | QueryRoomTypeIndex: weighted random selection |
| `decomp_roomcollector.c` | FUN_0082ce40 | 73 | Room pool collector: filter by type/shape/difficulty |
| `decomp_stbload.c` | FUN_0082aa40 | 41 | STB file loader |
| `decomp_roomload.c` | FUN_008471c0 | 891 | Room loading / entity spawning |

## Item Pool System

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_GetCollectible.c` | FUN_00733610 | 269 | ItemPool::GetCollectible — main item selection |
| `decomp_GetCollectibleRNG.c` | FUN_007333f0 | 79 | GetCollectible RNG wrapper |
| `decomp_GetTrinket.c` | FUN_00733ca0 | 98 | GetTrinket — trinket selection |
| `decomp_GetCard.c` | FUN_00734180 | 254 | GetCard — card/rune selection |
| `decomp_ItemPoolLoad.c` | FUN_00735a30 | 615 | Item pool loading from itempools.xml |
| `decomp_TrinketPoolInit.c` | FUN_00736a90 | 43 | Trinket pool initialization |
| `decomp_ItemPoolChests.c` | FUN_008d6b30 | 1236 | ItemPoolChests — chest item pools |
| `decomp_AddCollectibleFromPool.c` | FUN_0075f0e0 | 69 | Add collectible from pool to player |
| `decomp_CollectibleItemPools.c` | FUN_008d5440 | 85 | CollectibleItemPools UI |
| `decomp_GetShopItemPrice.c` | FUN_008151e0 | 189 | GetShopItemPrice |
| `decomp_ShopPrice.c` | FUN_00725570 | 1976 | Shop price calculation |
| `decomp_GetSeededCollectible.c` | FUN_00890ff0 | 16 | GetSeededCollectible (Lua wrapper) |
| `decomp_IsValidCollectible.c` | FUN_0087ac70 | 16 | IsValidCollectible (Lua wrapper) |
| `decomp_RerollLevelPickups.c` | FUN_00895070 | 16 | RerollLevelPickups (Lua wrapper) |

## Boss System

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_BossPoolLoad.c` | FUN_004218e0 | 120 | bosspools.xml loading |
| `decomp_BossPoolSelect.c` | FUN_00421bf0 | 406 | Boss pool selection per stage |
| `decomp_BossRoomVariant.c` | FUN_00422830 | 227 | Boss room variant selection |
| `decomp_BossID.c` | FUN_0082f1c0 | 992 | BossID management |

## Devil/Angel Room System

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_DevilRoomDoor.c` | FUN_0070d3f0 | 918 | Devil/Angel/Planetarium/BossRush door spawning |
| `decomp_DevilSacrifice.c` | FUN_00722cb0 | 802 | Devil sacrifice / challenge / greed mode init |
| `decomp_InitDevilAngelRoom_impl.c` | FUN_007499a0 | 210 | InitializeDevilAngelRoom implementation |
| `decomp_CanSpawnDevilRoom_impl.c` | FUN_00749830 | 85 | CanSpawnDevilRoom implementation |
| `decomp_GetAngelRoomChance.c` | FUN_008929d0 | 21 | GetAngelRoomChance (Lua wrapper) |
| `decomp_AddAngelRoomChance.c` | FUN_00892970 | 16 | AddAngelRoomChance (Lua wrapper) |

## Champion System

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_ChampionColor.c` | FUN_00409120 | 327 | ChampionColor — champion color assignment |

## Grid Entity System

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_SpawnGridEntity.c` | FUN_007ebca0 | 43 | SpawnGridEntity |
| `decomp_spawngrientity.c` | FUN_007ab6b0 | 221 | SpawnGridEntity implementation |
| `decomp_GridSpawnSys.c` | FUN_00686da0 | 2128 | Grid spawn system (gridspawn) |
| `decomp_DoorSpawn.c` | FUN_007eea90 | 105 | Door spawning (GridIndex validation) |

## Curse System

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_CurseSystem.c` | FUN_00744940 | 126 | Curse of the Labyrinth/Maze/Blind/Lost/Darkness |

## Greed Mode

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_GreedModeInit.c` | FUN_0072cff0 | 1447 | Greed mode initialization |
| `decomp_GreedWaveSpawn.c` | FUN_00816910 | 259 | Greed mode wave spawning |
| `decomp_GreedModeWave.c` | FUN_008927f0 | 44 | GreedModeWave (Lua wrapper) |

## Special Rooms

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_SecretExit.c` | FUN_0080f200 | 1417 | Secret exit logic |
| `decomp_SecretTrapdoor.c` | FUN_0099bad0 | 143 | Secret trapdoor spawning |
| `decomp_TrapdoorSpawn.c` | FUN_0071f630 | 331 | Trapdoor spawning (mines/depour) |
| `decomp_BackwardsPathCheck.c` | FUN_007eb870 | 150 | Backwards path validation |
| `decomp_AltPath.c` | FUN_009569f0 | 1805 | Alternate path (altpath) |
| `decomp_MakeRedRoomDoor.c` | FUN_00892a80 | 16 | MakeRedRoomDoor (Lua wrapper) |

## Stage Transition

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_StageTransition.c` | FUN_006fdc10 | 76 | StartStageTransition |
| `decomp_ClearedForcedRoom.c` | FUN_0068cdc0 | 2880 | Cleared forced room / grid spawn |

## Config Systems

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_CollectibleConfig.c` | FUN_0072ba80 | 959 | Collectible config management |
| `decomp_CollectibleConfig2.c` | FUN_0072a1b0 | 767 | Collectible config (alt) |
| `decomp_TrinketConfig.c` | FUN_00728780 | 291 | Trinket config management |
| `decomp_CardConfig.c` | FUN_00753a60 | 16 | Card config (Lua wrapper) |
| `decomp_PillConfig.c` | FUN_00753a00 | 16 | Pill config (Lua wrapper) |
| `decomp_AddPillEffectToPool.c` | FUN_00896150 | 16 | AddPillEffectToPool (Lua wrapper) |

## RNG Helpers (15 functions)

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_RNG_Helper1.c` | FUN_0074399a | 416 | RNG Seed is zero |
| `decomp_RNG_Helper2.c` | FUN_00743a03 | 404 | RNG Seed is zero |
| `decomp_RNG_Helper3.c` | FUN_00743a6c | 392 | RNG Seed is zero |
| `decomp_RNG_Helper4.c` | FUN_00743af9 | 373 | RNG Seed is zero |
| `decomp_RNG_Helper5.c` | FUN_00743b49 | 362 | RNG Seed is zero |
| `decomp_RNG_Helper6.c` | FUN_00743bf8 | 335 | RNG Seed is zero |
| `decomp_RNG_Helper7.c` | FUN_00743ba3 | 349 | RNG Seed is zero |
| `decomp_RNG_Helper8.c` | FUN_00743c43 | 323 | RNG Seed is zero |
| `decomp_RNG_Helper9.c` | FUN_00743c93 | 312 | RNG Seed is zero |
| `decomp_RNG_Helper10.c` | FUN_00743ced | 299 | RNG Seed is zero |
| `decomp_RNG_Helper11.c` | FUN_00743d94 | 345 | RNG Seed is zero |
| `decomp_RNG_Helper12.c` | FUN_00743e72 | 323 | RNG Seed is zero |
| `decomp_RNG_Helper13.c` | FUN_00743f23 | 302 | RNG Seed is zero |
| `decomp_RNG_Helper14.c` | FUN_00743f73 | 291 | RNG Seed is zero |
| `decomp_RNG_Helper15.c` | FUN_00743fc3 | 280 | RNG Seed is zero |

## Misc / Utility

| File | Function | Lines | Description |
|------|----------|-------|-------------|
| `decomp_FindFreePickupPos.c` | FUN_008907f0 | 21 | FindFreePickupSpawnPosition |
| `decomp_PreRoomReward.c` | Catch@00866364 | 9 | PreRoomRewardSpawn error handler |
| `decomp_getlevel.c` | — | 2070 | GetLevel function |
| `decomp_caller.c` | — | 3 | Caller utility |
| `decomp_archived_file.c` | — | 2359 | Archive file handling |
| `decomp_djb2_hash.c` | — | 1976 | DJB2 hash function |
