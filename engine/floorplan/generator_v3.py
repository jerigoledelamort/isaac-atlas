"""Floorplan generation — real pipeline reconstructed from disassembly.

Pipeline (confirmed via Capstone disasm + Ghidra decompilation):

    Level::Init (FUN_00744940)
      ├─ Setup Level RNG: seed = Seeds[stage], shifts (5,9,7)
      ├─ RNG STEP #1 (0x00744C42)
      ├─ RNG STEP #2 (0x00744CCE)
      ├─ Dispatcher:
      │    default → FUN_00740E10  (for normal floors type 0/1/2/4/5)
      └─ Common post: FUN_0073E040 (cleanup) + FUN_0073E0A0 + FUN_0073F940

    FUN_00740E10 (default path):
      ├─ RNG STEP #3: max_rooms = (stage*10)/3 + 5 + (rng&1), cap 20
      ├─ [difficulty/alt-path modifiers]
      ├─ RNG STEP #4: → FUN_009ADAF0(seed)  ← copies into LevelGenerator
      │    LevelGenerator.seed = step4_value
      │    LevelGenerator.shifts = (5, 9, 7)
      │    LevelGenerator.flags = 0x1FFF
      ├─ STB room queries (FUN_0082CE40) — separate RNG
      ├─ DeadEndMaker (FUN_009ADBB0):
      │    └─ FUN_009B04D0 (BFS loop) — uses LevelGenerator RNG
      │         start room: 1 step → target = (rng&1)+2  (if max<16)
      │         other rooms: 4 steps → 4 direction bits
      │         per candidate: FUN_009B0B00 (13 steps/free-dir + shuffle)
      │         per placed: 1 step (resize/queue check)
      │    └─ FUN_009AFC70 (collect dead-ends)
      │    └─ Sort dead-ends (by BFS distance)
      └─ FUN_00739370 (sequential placer) — uses Level RNG
           ├─ Boss: 1 step → FUN_00739080 → FUN_009AEF10 → FUN_00738AB0
           ├─ Treasure/Shop/etc: more steps
           └─ ...

Two RNG streams:
    Level RNG:        shifts (5,9,7), in Level struct at [0x182d4]
    LevelGen RNG:     shifts (5,9,7), copy at LevelGenerator[0], flags[4]=0x1FFF
    STB Query RNG:    shifts (1,21,20), local to FUN_0082c7d0
"""

from __future__ import annotations

from dataclasses import dataclass, field
from enum import IntEnum
from typing import Optional

from engine.rng.helpers import stage_seed, xorshift_step


# ---------------------------------------------------------------------------
# Enums
# ---------------------------------------------------------------------------

class RoomType(IntEnum):
    NULL = 0
    DEFAULT = 1
    SHOP = 2
    ERROR = 3
    TREASURE = 4
    BOSS = 5
    MINIBOSS = 6
    SECRET = 7
    SUPERSECRET = 8
    ARCADE = 9
    CURSE = 10
    CHALLENGE = 11
    LIBRARY = 12
    SACRIFICE = 13
    DEVIL = 14
    ANGEL = 15
    DUNGEON = 16
    BOSSRUSH = 17
    ISAACS = 18
    BARREN = 19
    CHEST = 20
    DICE = 21
    BLACK_MARKET = 22
    GREED_EXIT = 23
    PLANETARIUM = 24
    TELEPORTER = 25
    TELEPORTER_EXIT = 26
    SECRET_EXIT = 27
    BLUE = 28
    ULTRASECRET = 29
    DEATHMATCH = 30


class RoomShape(IntEnum):
    SHAPE_1x1 = 1
    SHAPE_IH = 2
    SHAPE_IV = 3
    SHAPE_1x2 = 4
    SHAPE_IIV = 5
    SHAPE_2x1 = 6
    SHAPE_IIH = 7
    SHAPE_2x2 = 8
    SHAPE_LTL = 9
    SHAPE_LTR = 10
    SHAPE_LBL = 11
    SHAPE_LBR = 12


# ---------------------------------------------------------------------------
# Constants
# ---------------------------------------------------------------------------

GRID_STRIDE = 13
GRID_MAX = 12          # max col/row index (0..12)

LEVEL_SHIFT_A = 5
LEVEL_SHIFT_B = 9
LEVEL_SHIFT_C = 7

# Direction offsets: (dcol, drow) for 4 cardinal directions
# Direction encoding in binary: 0=left, 1=up, 2=right, 3=down
CARDINAL_DIRS = [
    (-1, 0),   # LEFT  (dir 0)
    (0, -1),   # UP    (dir 1)
    (1, 0),    # RIGHT (dir 2)
    (0, 1),    # DOWN  (dir 3)
]

# Door probability table (13 entries, from FUN_009b0b00 local_4c)
DOOR_PROB_TABLE = [0x30, 0x18, 0x18, 0x18, 0x18,
                   0x48, 0x48, 0x24, 0x24, 0x24, 0x24,
                   0x18, 0x18]

# Shape cells: (drow, dcol) offsets from anchor cell
SHAPE_CELLS: dict[int, list[tuple[int, int]]] = {
    1: [(0, 0)],
    2: [(0, 0)],
    3: [(0, 0)],
    4: [(0, 0), (1, 0)],
    5: [(0, 0), (1, 0)],
    6: [(0, 0), (0, 1)],
    7: [(0, 0), (0, 1)],
    8: [(0, 0), (0, 1), (1, 0), (1, 1)],
    9:  [(0, 0), (0, 1), (1, 0)],
    10: [(0, 0), (0, 1), (1, 1)],
    11: [(0, 0), (1, 0), (1, 1)],
    12: [(0, 0), (0, 1), (1, 1)],
}


# ---------------------------------------------------------------------------
# RNG
# ---------------------------------------------------------------------------

class LevelRNG:
    """Level RNG — XORSHIFT with shifts (5, 9, 7)."""
    __slots__ = ("seed", "sa", "sb", "sc")

    def __init__(self, seed: int):
        self.seed = seed & 0xFFFFFFFF
        self.sa = LEVEL_SHIFT_A
        self.sb = LEVEL_SHIFT_B
        self.sc = LEVEL_SHIFT_C

    def step(self) -> int:
        self.seed = xorshift_step(self.seed, self.sa, self.sb, self.sc)
        return self.seed

    def copy(self) -> "LevelRNG":
        r = LevelRNG(self.seed)
        r.sa, r.sb, r.sc = self.sa, self.sb, self.sc
        return r


class LevelGenRNG:
    """LevelGenerator RNG — copy of Level RNG at step 4.

    Same shifts (5,9,7), but independent state.
    flags = 0x1FFF (13 shape bits set).
    """
    __slots__ = ("seed", "sa", "sb", "sc", "flags")

    def __init__(self, seed: int):
        self.seed = seed & 0xFFFFFFFF
        self.sa = LEVEL_SHIFT_A
        self.sb = LEVEL_SHIFT_B
        self.sc = LEVEL_SHIFT_C
        self.flags = 0x1FFF

    def step(self) -> int:
        self.seed = xorshift_step(self.seed, self.sa, self.sb, self.sc)
        return self.seed

    def copy(self) -> "LevelGenRNG":
        r = LevelGenRNG(self.seed)
        r.sa, r.sb, r.sc = self.sa, self.sb, self.sc
        r.flags = self.flags
        return r


# ---------------------------------------------------------------------------
# Data structures
# ---------------------------------------------------------------------------

@dataclass
class GridRoom:
    grid_index: int
    room_type: RoomType = RoomType.DEFAULT
    shape: int = 1
    bfs_dist: int = 0
    is_dead_end: bool = False
    placed: bool = False
    doors: int = 0
    # Internal: index in LevelGenerator rooms array
    arr_idx: int = -1

    @property
    def col(self) -> int:
        return self.grid_index % GRID_STRIDE

    @property
    def row(self) -> int:
        return self.grid_index // GRID_STRIDE

    def cells(self) -> list[tuple[int, int]]:
        """List of (row, col) cells occupied by this room."""
        cells = []
        for dr, dc in SHAPE_CELLS.get(self.shape, [(0, 0)]):
            cells.append((self.row + dr, self.col + dc))
        return cells


@dataclass
class Floorplan:
    rooms: list[GridRoom] = field(default_factory=list)
    grid: dict[int, GridRoom] = field(default_factory=dict)
    seed: int = 0
    stage_id: int = 1
    alt_path: int = 0
    boss_idx: int = -1
    start_idx: int = -1
    max_rooms: int = 0

    def get(self, idx: int) -> Optional[GridRoom]:
        return self.grid.get(idx)

    def add(self, room: GridRoom):
        self.rooms.append(room)
        for r, c in room.cells():
            self.grid[r * GRID_STRIDE + c] = room


# ---------------------------------------------------------------------------
# Helpers
# ---------------------------------------------------------------------------

def gidx(col: int, row: int) -> int:
    return row * GRID_STRIDE + col


def in_bounds(col: int, row: int) -> bool:
    return 0 <= col <= GRID_MAX and 0 <= row <= GRID_MAX


# ---------------------------------------------------------------------------
# Generator (real pipeline)
# ---------------------------------------------------------------------------

class FloorplanGenerator:
    """Real floorplan generator matching decompiled Repentance+ binary.

    Pipeline:
    1. Level::Init: 2 Level RNG steps
    2. FUN_00740e10: 2 Level RNG steps (max_rooms + LevelGen init)
    3. DeadEndMaker: BFS using LevelGen RNG
    4. FUN_00739370: sequential specials using Level RNG
    """

    def __init__(self, level_rng: LevelRNG):
        self.level_rng = level_rng
        self.gen_rng: Optional[LevelGenRNG] = None
        self._room_counter = 0

    # ------------------------------------------------------------------
    # Public API
    # ------------------------------------------------------------------

    def generate(self, stage_id: int = 1, alt_path: int = 0,
                 room_multiplier: float = 1.8) -> Floorplan:
        plan = Floorplan(seed=self.level_rng.seed, stage_id=stage_id,
                         alt_path=alt_path)

        # === Level::Init: 2 Level RNG steps ===
        self.level_rng.step()  # STEP #1
        self.level_rng.step()  # STEP #2

        # === FUN_00740e10 ===
        self._fun_00740e10(plan, stage_id, alt_path, room_multiplier)

        # === FUN_00739370: sequential special placement ===
        self._fun_00739370(plan, stage_id, alt_path)

        # === Doors ===
        self._update_doors(plan)

        return plan

    # ------------------------------------------------------------------
    # FUN_00740e10: max_rooms + LevelGen init + DeadEndMaker
    # ------------------------------------------------------------------

    def _fun_00740e10(self, plan: Floorplan, stage_id: int, alt_path: int,
                      room_multiplier: float = 1.8):
        """FUN_00740e10: compute max_rooms, init LevelGenerator, run BFS."""

        # STEP #3: max_rooms computation
        rng_val = self.level_rng.step()

        # max_rooms = (stage * 10) / 3 + 5 + (rng & 1), cap 20
        stage = stage_id  # *local_410 = stage id
        max_rooms = (stage * 10) // 3 + 5 + (rng_val & 1)
        if max_rooms > 0x14:
            max_rooms = 0x14

        # Alt-path modifier: type 4 or 5 → -3 rooms
        if alt_path in (4, 5):
            # Check difficulty flags (simplified: always apply for alt)
            max_rooms = max(1, max_rooms - 3)

        # Difficulty modifiers:
        # In Repentance+, the "room filter" flags (FUN_006f9400 & 2) are typically
        # set, giving max_rooms *= 1.8 (cap 45). This matches dump data (15 rooms
        # for floor 1, where base formula gives 9).
        # If bit2 is set instead: max_rooms += 4
        if room_multiplier > 1.0:
            max_rooms = min(0x2d, int(max_rooms * room_multiplier))

        # Special rooms count (local_428)
        num_specials = (0 if stage_id == 1 else 1) + 5
        if alt_path:
            num_specials = (0 if stage_id == 1 else 1) + 6
        if stage_id == 0xc:
            num_specials += 2

        plan.max_rooms = max_rooms

        # STEP #4: init LevelGenerator
        rng_val = self.level_rng.step()
        self.gen_rng = LevelGenRNG(rng_val)

        # FUN_009adaf0 initializes the LevelGenerator:
        #   seed = rng_val, shifts (5,9,7), flags = 0x1FFF
        #   grid cleared (all 0xFFFFFFFF)

        # Determine shape constraints (local_41c = min_shape, local_424 = max_shape)
        # For normal floors (not alt, not greed):
        #   min_shape = 1, max_shape = 10
        # For alt path with difficulty:
        #   min_shape = 5, max_shape = 10 (or 15)
        min_shape = 1
        max_shape = 10
        if alt_path:
            min_shape = 5
            max_shape = 0xF if stage_id == 1 else 10

        # DeadEndMaker (FUN_009adbb0 → FUN_009b04d0 BFS)
        self._dead_end_maker(plan, max_rooms, min_shape, max_shape)

    # ------------------------------------------------------------------
    # DeadEndMaker (FUN_009adbb0) — BFS expansion
    # ------------------------------------------------------------------

    def _dead_end_maker(self, plan: Floorplan, max_rooms: int,
                        min_shape: int, max_shape: int):
        """BFS expansion matching FUN_009b04d0.

        Algorithm (from decompiled FUN_009b04d0):
        1. Get starting room descriptor (FUN_009b0330)
        2. Initialize BFS queue with start room
        3. Loop:
           a. Dequeue room from front
           b. get_candidates (FUN_009b0b00) — 13 RNG steps per free dir
           c. shuffle candidates (FUN_009b1b20) — n-1 RNG steps
           d. If start room and max<16: 1 step → target=(rng&1)+2
              Else: 4 steps → 4 bits → target=sum(bits)
           e. For each candidate (up to target):
              - Check free + neighbors < 2
              - Place room (FUN_009b0330)
              - 1 step → if rng%3==0: enqueue front, else enqueue back
              - If neighbors >= 2 and flags set: 1 step → 10% retry
           f. If placed enough: done
        """
        # Place starting room at center (6,6) — FUN_009b0330(param_3)
        start_col, start_row = 6, 6
        start_idx = gidx(start_col, start_row)
        start_room = GridRoom(
            grid_index=start_idx,
            room_type=RoomType.DEFAULT,
            shape=1,
            bfs_dist=0,
            placed=True,
            arr_idx=0,
        )
        plan.add(start_room)
        plan.start_idx = start_idx
        self._room_counter = 1

        # BFS queue (FIFO)
        queue: list[GridRoom] = [start_room]
        head = 0
        rooms_placed = 1  # start room already placed

        loop_count = 0
        while head < len(queue) and rooms_placed < max_rooms:
            current = queue[head]
            head += 1
            loop_count += 1

            # get_candidates (FUN_009b0b00)
            candidates = self._get_candidates(plan, current)

            # shuffle (FUN_009b1b20 — Fisher-Yates)
            self._shuffle(candidates)

            # Determine target room count for this expansion
            if current is start_room:
                if max_rooms < 0x10:
                    # 1 RNG step → target = (rng & 1) + 2
                    rng_val = self.gen_rng.step()
                    target = (rng_val & 1) + 2
                else:
                    target = len(candidates)
            else:
                # 4 RNG steps → 4 direction bits
                bits = []
                for _ in range(4):
                    rng_val = self.gen_rng.step()
                    bits.append(rng_val & 1)
                target = sum(bits)
                target = min(target, len(candidates))

            target = min(target, max_rooms - rooms_placed)

            # Place candidates
            placed_this = 0
            for col, row in candidates:
                if rooms_placed >= max_rooms or placed_this >= target:
                    break
                if not in_bounds(col, row):
                    continue
                if plan.get(gidx(col, row)) is not None:
                    continue

                nc = self._neighbor_count(plan, col, row)
                if nc < 2:
                    # Direct placement
                    if self._try_place(plan, current, col, row):
                        queue.append(plan.rooms[-1])
                        rooms_placed += 1
                        placed_this += 1

                        # 1 RNG step → queue position (resize check)
                        rng_val = self.gen_rng.step()
                        # rng%3==0 → enqueue front (already at back, skip for now)
                        # else → enqueue back (already at back)
                        # The resize check is: if rng%3==0, room gets resized
                        if rng_val % 3 == 0:
                            self._try_resize(plan, plan.rooms[-1])
                elif self.gen_rng.flags & 0x1FFF:
                    # Neighbors >= 2: 10% chance to try anyway
                    rng_val = self.gen_rng.step()
                    if rng_val % 10 == 0:
                        if self._try_place(plan, current, col, row):
                            queue.append(plan.rooms[-1])
                            rooms_placed += 1
                            placed_this += 1

        # Collect dead-ends
        self._collect_dead_ends(plan)

    def _try_place(self, plan: Floorplan, parent: GridRoom,
                   col: int, row: int) -> bool:
        """Place a room at (col, row). Returns True if placed."""
        idx = gidx(col, row)
        if plan.get(idx) is not None:
            return False
        room = GridRoom(
            grid_index=idx,
            room_type=RoomType.DEFAULT,
            shape=1,
            bfs_dist=parent.bfs_dist + 1,
            placed=True,
            arr_idx=self._room_counter,
        )
        plan.add(room)
        self._room_counter += 1
        return True

    # ------------------------------------------------------------------
    # get_candidates (FUN_009b0b00)
    # ------------------------------------------------------------------

    def _get_candidates(self, plan: Floorplan, room: GridRoom) -> list[tuple[int, int]]:
        """Get neighbour candidates matching FUN_009b0b00.

        For each of 8 directions (4 cardinal × 2 slots):
        - Compute target cell coords
        - If out of bounds → skip (no RNG)
        - If position occupied → skip (no RNG)
        - If FREE:
          - Add primary candidate
          - 13 RNG steps (door probability table)
          - For each passing door prob: add door-slot candidate
        """
        candidates: list[tuple[int, int]] = []
        cells = room.cells()

        for slot in range(8):
            direction = slot & 3
            dc, dr = CARDINAL_DIRS[direction]

            # Pick the appropriate cell for this slot
            cell_idx = 0
            if slot >= 4 and len(cells) > 1:
                cell_idx = min(slot - 4, len(cells) - 1)
            cell = cells[cell_idx]

            nc, nr = cell[1] + dc, cell[0] + dr
            if not in_bounds(nc, nr):
                continue

            # Check position is free (FUN_009b0180)
            if plan.get(gidx(nc, nr)) is not None:
                continue  # occupied → no RNG steps

            # Primary candidate
            pos = (nc, nr)
            if pos not in candidates:
                candidates.append(pos)

            # 13 RNG steps (door probability) — only for free positions
            for prob in DOOR_PROB_TABLE:
                rng_val = self.gen_rng.step()
                # Check if door prob passes: rng % prob == 0
                if prob == 0 or rng_val % prob == 0:
                    # Door-slot candidate: check shape bit + position free
                    # For now, skip door-slot candidates (they're secondary)
                    pass

        return candidates

    def _shuffle(self, items: list):
        """Fisher-Yates shuffle (FUN_009b1b20). n-1 RNG steps."""
        n = len(items)
        for i in range(n - 1, 0, -1):
            rng_val = self.gen_rng.step()
            j = rng_val % (i + 1)
            items[i], items[j] = items[j], items[i]

    # ------------------------------------------------------------------
    # Dead-end collection & sorting
    # ------------------------------------------------------------------

    def _collect_dead_ends(self, plan: Floorplan):
        """Mark rooms as dead-ends (neighbor_count == 1)."""
        for room in plan.rooms:
            if room.room_type == RoomType.DEFAULT:
                nc = self._room_neighbor_count(plan, room)
                room.is_dead_end = (nc <= 1)

    def _dead_ends_sorted(self, plan: Floorplan) -> list[GridRoom]:
        """Return dead-ends sorted by BFS distance DESCENDING.

        DeadEndMaker sorts by [room+0x40] which is BFS distance.
        """
        de = [r for r in plan.rooms
              if r.room_type == RoomType.DEFAULT and r.is_dead_end]
        de.sort(key=lambda r: r.bfs_dist, reverse=True)
        return de

    # ------------------------------------------------------------------
    # FUN_00739370: sequential special placement
    # ------------------------------------------------------------------

    def _fun_00739370(self, plan: Floorplan, stage_id: int, alt_path: int):
        """Sequential special placement using Level RNG.

        From FUN_00739370 decompilation:
        1. Boss: 1 Level RNG step → FUN_00739080 (query) → FUN_009AEF10 (place)
        2. [stage 0xc: shuffle boss list]
        3. Treasure/Shop/etc: more Level RNG steps
        4. Each uses FUN_009AEF10 which uses LevelGen RNG for positioning
        """

        # Boss placement
        # FUN_00422830 (boss select — no Level RNG)
        # 1 Level RNG step → FUN_00739080 (boss room query, internal STB RNG)
        # FUN_009AEF10 (create room — uses LevelGen RNG via get_candidates)
        # FUN_00738AB0 (place entity — reads Level RNG, no step)

        rng_val = self.level_rng.step()  # STEP #5: boss query

        # Place boss on furthest dead-end
        dead_ends = self._dead_ends_sorted(plan)
        if dead_ends:
            boss_room = dead_ends[0]
            boss_room.room_type = RoomType.BOSS
            plan.boss_idx = boss_room.grid_index

        # Place treasure on next dead-end
        # From FUN_00739370: more complex — uses STB queries
        # Simplified: assign specials to remaining dead-ends
        special_order = [
            RoomType.TREASURE,
            RoomType.SHOP,
            RoomType.SECRET,
            RoomType.SUPERSECRET,
            RoomType.ARCADE,
            RoomType.CHALLENGE,
            RoomType.LIBRARY,
            RoomType.CURSE,
            RoomType.SACRIFICE,
        ]

        de_idx = 1  # skip boss
        for sp_type in special_order:
            if de_idx >= len(dead_ends):
                break
            # Each special consumes 1+ Level RNG steps
            self.level_rng.step()
            dead_ends[de_idx].room_type = sp_type
            de_idx += 1

        # UltraSecret: isolated position (no neighbours)
        self._place_ultra_secret(plan)

    def _place_ultra_secret(self, plan: Floorplan):
        """Place ultra-secret room at isolated position."""
        for _ in range(300):
            self.level_rng.step()
            col = self.level_rng.seed % (GRID_MAX + 1)
            self.level_rng.step()
            row = self.level_rng.seed % (GRID_MAX + 1)
            idx = gidx(col, row)
            if plan.get(idx) is None:
                if self._neighbor_count(plan, col, row) == 0:
                    room = GridRoom(
                        grid_index=idx,
                        room_type=RoomType.ULTRASECRET,
                        shape=1,
                        placed=True,
                    )
                    plan.add(room)
                    return

    # ------------------------------------------------------------------
    # Resize (FUN_009b1220)
    # ------------------------------------------------------------------

    def _try_resize(self, plan: Floorplan, room: GridRoom) -> bool:
        """Try to resize room to a larger shape."""
        if room.room_type != RoomType.DEFAULT:
            return False

        resize_options = [
            (6, [(0, 0), (0, 1)]),     # 2x1 right
            (6, [(0, 0), (0, -1)]),    # 2x1 left
            (4, [(0, 0), (1, 0)]),     # 1x2 down
            (4, [(0, 0), (-1, 0)]),    # 1x2 up
            (8, [(0, 0), (0, 1), (1, 0), (1, 1)]),  # 2x2
            (10, [(0, 0), (0, 1), (1, 1)]),  # LTR
            (9, [(0, 0), (0, 1), (1, 0)]),   # LTL
            (11, [(0, 0), (1, 0), (1, 1)]),  # LBL
            (12, [(0, 0), (0, 1), (1, 1)]),  # LBR
        ]

        for shape, cells in resize_options:
            ok = True
            for dr, dc in cells:
                nr, nc = room.row + dr, room.col + dc
                if not in_bounds(nc, nr):
                    ok = False
                    break
                idx = gidx(nc, nr)
                if idx != room.grid_index and plan.get(idx) is not None:
                    ok = False
                    break
            if not ok:
                continue

            # Apply resize
            old_cells = room.cells()
            for r, c in old_cells:
                idx = r * GRID_STRIDE + c
                if idx != room.grid_index:
                    plan.grid.pop(idx, None)

            room.shape = shape
            for dr, dc in cells:
                nr, nc = room.row + dr, room.col + dc
                plan.grid[gidx(nc, nr)] = room
            return True

        return False

    # ------------------------------------------------------------------
    # Neighbour counting
    # ------------------------------------------------------------------

    def _neighbor_count(self, plan: Floorplan, col: int, row: int) -> int:
        """Count cardinal neighbours at (col, row)."""
        count = 0
        for dc, dr in CARDINAL_DIRS:
            nc, nr = col + dc, row + dr
            if in_bounds(nc, nr) and plan.get(gidx(nc, nr)) is not None:
                count += 1
        return count

    def _room_neighbor_count(self, plan: Floorplan, room: GridRoom) -> int:
        """Count distinct rooms adjacent to this room."""
        neighbours: set[int] = set()
        for r, c in room.cells():
            for dc, dr in CARDINAL_DIRS:
                nr, nc = r + dr, c + dc
                if in_bounds(nc, nr):
                    other = plan.get(gidx(nc, nr))
                    if other is not None and other is not room:
                        neighbours.add(id(other))
        return len(neighbours)

    # ------------------------------------------------------------------
    # Doors
    # ------------------------------------------------------------------

    def _update_doors(self, plan: Floorplan):
        """Compute door bitmasks for all rooms."""
        DOOR_BIT = {0: 1, 1: 2, 2: 4, 3: 8}
        for room in plan.rooms:
            room.doors = 0

        for room in plan.rooms:
            for r, c in room.cells():
                for d, (dc, dr) in enumerate(CARDINAL_DIRS):
                    nr, nc = r + dr, c + dc
                    if not in_bounds(nc, nr):
                        continue
                    other = plan.get(gidx(nc, nr))
                    if other is None or other is room:
                        continue
                    room.doors |= DOOR_BIT[d]
                    other.doors |= DOOR_BIT[(d + 2) % 4]


# ---------------------------------------------------------------------------
# Rendering
# ---------------------------------------------------------------------------

def render_floorplan(plan: Floorplan) -> str:
    if not plan.rooms:
        return "(empty)"

    min_row = min(r.row for r in plan.rooms)
    max_row = max(r.row for r in plan.rooms)
    min_col = min(r.col for r in plan.rooms)
    max_col = max(r.col for r in plan.rooms)

    grid_map: dict[tuple[int, int], GridRoom] = {}
    for room in plan.rooms:
        for cell in room.cells():
            grid_map[cell] = room

    type_abbr = {
        RoomType.DEFAULT: "D", RoomType.BOSS: "B", RoomType.SHOP: "S",
        RoomType.TREASURE: "T", RoomType.SECRET: "s",
        RoomType.SUPERSECRET: "V", RoomType.SACRIFICE: "F",
        RoomType.CURSE: "C", RoomType.ARCADE: "A",
        RoomType.CHALLENGE: "H", RoomType.LIBRARY: "Y",
        RoomType.ULTRASECRET: "U", RoomType.PLANETARIUM: "P",
        RoomType.DEVIL: "L", RoomType.ANGEL: "G",
    }

    lines = []
    for r in range(min_row, max_row + 1):
        row_str = f"r{r:2d}: "
        for c in range(min_col, max_col + 1):
            room = grid_map.get((r, c))
            if room is None:
                row_str += " . "
            else:
                abbr = type_abbr.get(room.room_type, "?")
                row_str += f" {abbr} "
        lines.append(row_str)

    lines.append(f"Rooms: {len(plan.rooms)}, Stage: {plan.stage_id}, "
                 f"Max: {plan.max_rooms}, Seed: 0x{plan.seed:08X}")
    return "\n".join(lines)


# ---------------------------------------------------------------------------
# Public entry point
# ---------------------------------------------------------------------------

def generate_floorplan(seed: int, stage_id: int = 1, alt_path: int = 0,
                        **kwargs) -> Floorplan:
    """Generate a floorplan for the given stage.

    Args:
        seed: StartSeed (uint32) of the run.
        stage_id: 1-based stage id (1 = Basement).
        alt_path: 1 for alternate path stages (stageType 4/5).
    """
    # Game stage→seed mapping: stage 1 → Seeds[2] (xorshift^3 from StartSeed)
    # Seeds[n] = xorshift^(n+1)(seed, 3,23,25), stage N → Seeds[N+1]
    # Alt path: stage N → Seeds[N+2]
    seed_stage = stage_id + 1 + (1 if alt_path else 0)
    ss = stage_seed(seed, seed_stage)
    rng = LevelRNG(ss)
    gen = FloorplanGenerator(rng)
    room_mult = kwargs.get("room_multiplier", 1.8)
    return gen.generate(stage_id=stage_id, alt_path=alt_path,
                        room_multiplier=room_mult)
