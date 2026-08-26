# Decompiled Helper Functions — Key Findings

## FUN_009afc70 — Dead-End Collector
```c
void FUN_009afc70(levelgen) {
    // Reset secondary list start == end
    levelgen->secondary_start = levelgen->secondary_end;
    levelgen->slot_b = levelgen->slot_b_end;   // +0x380 = +0x37c
    FUN_009afb10();

    // Iterate all rooms
    count = (levelgen->rooms_end - levelgen->rooms_start) / 0x48;
    for (i = 0; i < count; i++) {
        room = levelgen->rooms_start + i * 0x48;
        FUN_009af980(room);  // compute/is_dead_end?
        if (room->is_dead_end_byte == 0) {   // +0x3c
            // NOT dead-end (is_dead_end=0) → secondary list
            secondary_list[secondary_end++] = i;   // +0x37c/+0x380
        } else {
            // dead-end (is_dead_end=1) → primary list
            dead_end_list[dead_end_end++] = i;     // +0x370/+0x374
        }
    }
}
```
**NOTE**: `+0x3c == 0` means NOT-dead-end?? Or dead-end? The byte semantics
need verification. In orchestrator, the sorted list +0x370→+0x374 is passed
to FUN_009af0e0 which collects BOTH lists for special placement.

## FUN_009af0e0 — Post-Gen Collector
```c
undefined4 *FUN_009af0e0(levelgen, out) {
    out[0]=out[1]=out[2]=0;
    // Copy from secondary list first (+0x37c..+0x380)
    for (p = secondary_start; p != secondary_end; p++) {
        room_ptr = rooms_start + *p * 0x48;
        append(&out, room_ptr);
    }
    // Then from primary dead-end list (+0x370..+0x374)
    for (p = dead_end_start; p != dead_end_end; p++) {
        room_ptr = rooms_start + *p * 0x48;
        append(&out, room_ptr);
    }
}
```
This is called AFTER each DeadEndMaker pass to get rooms for special placement.

## FUN_009b1950 — Fill Occupancy Grid
```c
void FUN_009b1950(levelgen, grid_buf) {
    // For each of 169 cells (13x13)
    for (cell = 0; cell < 0xa9; cell++) {   // 169
        for (i = 0; i < 5; i++) {  // 5 shape cells
            col = shape_delta[i] + (cell % 13);
            row = shape_delta2[i] + (cell / 13);
            grid_cell = row * 13 + col;
            if (in_bounds && grid[grid_cell] >= 0) {
                grid_occupancy[cell] = 1;
            }
        }
    }
}
```

## FUN_009b1b20 — BFS Queue Shuffle (Fisher-Yates)
```c
int FUN_009b1b20(rng, start_ptr, end_ptr) {
    count = (end_ptr - start_ptr) / 0x48;
    for (i = count - 1; i > 0; i--) {
        rng.step();
        j = rng % (count - (count - i));  // random index
        swap(start_ptr + i*0x48, start_ptr + j*0x48);
    }
}
```
Called in generation_loop on the candidate list before expanding.

## FUN_009add30 — Place Room (create + register)
```c
int FUN_009add30(x, y, type_shift, door2, door1, door0) {
    tmp = FUN_007381b0(x, y, shape);   // create descriptor
    room = FUN_009b0330(tmp);          // register in grid
    room->doors[0] = door0;            // +0x20
    room->doors[1] = door1;            // +0x28
    room->doors[2] = door2;            // +0x2c
    FUN_009afc70();                    // re-collect dead-ends
    return room;
}
```

## FUN_009ae0e0 — Try Resize Dead-Ends
```c
int FUN_009ae0e0(levelgen, param2, param3) {
    for each room_idx in dead_end_list (+0x370..+0x374):
        room = rooms_start + room_idx * 0x48;
        if (FUN_009b1220(room, param2, param3)) {  // try_resize_room
            remove from dead_end_list;
            return room;  // resize SUCCESS
        }
    return 0;
}
```

## FUN_009b0180 — Position Free Check
```c
bool FUN_009b0180(levelgen, pos, require_first) {
    // Check if start room cell is valid (bounds + < 13)
    // Then iterate grid cells: if a cell matches current room
    //   AND is occupied → occupied
    // Return true if {pos} is free
}
```

## FUN_007381b0 — Create RoomDescriptor
```c
undefined1 *FUN_007381b0(room, x, y, shape) {
    room->byte0 = 1;
    room->x = x;  room->y = y;
    room->w = 0;  room->h = 0;
    room->shape = shape;
    room->door_mask_cur = 0;
    room->doors[0] = -1;  // +0x20
    room->doors[1] = -1;  // +0x28
    room->doors[2] = -1;  // +0x2c
    room->tree_node = alloc_tree();
    room->is_dead_end = 0;
    room->bfs_dist = 0;
    room->bit3 = 0;
    // w/h from DAT_00c5d378 table indexed by shape*8
    room->w = DAT_00c5d378[shape*8];
    room->h = DAT_00c5d37c[shape*8];
    return room;
}
```

## FUN_009b0240 — Can Place Room (shape-aware)
```c
bool FUN_009b0240(levelgen, room_pos, shape_dir) {
    for (i = 0; i < 8; i++) {
        pos = FUN_009af3f0(shape_dir, i);   // get cell for shape dir
        pos = FUN_009af620(shape_dir, i, 0); // validate bounds
        if (in_bounds) {
            cell_idx = pos.y * 13 + pos.x;
            if (grid[cell_idx] >= 0) {   // occupied already
                cell = FUN_009af620(room->shape, i, 0);
                if (cell == current_room_pos) return 0;  // conflict
            }
        }
    }
    return 1;
}
```

## FUN_009af620 — Get Shape Cell Coords
```c
int *FUN_009af620(levelgen, out, shape, dir, rot) {
    // Returns the (x, y) of cell `dir` for shape `shape`
    // Handles shapes 9, 10, 11, 12 (L-shapes) specially
    // Default (shapes 1-8): uses row-of-4 tables
    //   local_50[dir*2] = x offset, local_50[dir*2+1] = y offset
}
```

## FUN_009b0440 — Count Room Neighbors
```c
int FUN_009b0440(levelgen, pos) {
    count = 0;
    for each of 4 cardinal directions (DAT_00c5d3e0):
        neighbor = pos + dir;
        if (in_bounds && grid[neighbor] >= 0 && grid[neighbor] != start_cell) {
            count++;
        }
    return count;
}
```
This is the room's neighbor count — used to determine if a room is a dead-end.