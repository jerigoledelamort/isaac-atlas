"""Floorplan generation — BFS room placement on 13-wide grid.

Reconstructed from decompiled Repentance+ LevelGenerator:

- ``Level::Init`` (FUN_00744940) sets up the Level RNG:
  seed = ``Seeds.GetStageSeed(stage_id)`` = ``buffer[stage_id]`` from the
  global Seeds RNG (Game+0x1BB84), shifts = **(5, 9, 7)** — NOT the
  standard (3, 23, 25).
- Room count formula (FUN_00740e10): ``(stage * 10) / 3 + 5 + (rng & 1)``.
- BFS generation loop (FUN_009B04D0): ring buffer, 4 RNG steps per
  non-start room (one per direction), 1 RNG step per placed room for the
  1/3 resize check, 13 RNG steps per candidate cell (door probability).
- Dead-end assignment (FUN_009ADBB0): dead-ends sorted by distance from
  start; specials placed on dead-ends.
- SACRIFICE (type 13) is part of the special pool.
- ULTRASECRET (type 29) is placed in an isolated position.
- Room resize (FUN_009B1220): 1/3 chance, shapes 2x1 (6) / LTR (10) / etc.
"""

from __future__ import annotations

from dataclasses import dataclass, field
from enum import IntEnum
from typing import Optional

from engine.rng.helpers import stage_seed, xorshift_step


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


class DoorSlot(IntEnum):
    LEFT = 0
    UP = 1
    RIGHT = 2
    DOWN = 3
    LEFT2 = 4
    UP2 = 5
    RIGHT2 = 6
    DOWN2 = 7


DOOR_BIT = {
    DoorSlot.LEFT: 1,
    DoorSlot.UP: 2,
    DoorSlot.RIGHT: 4,
    DoorSlot.DOWN: 8,
    DoorSlot.LEFT2: 16,
    DoorSlot.UP2: 32,
    DoorSlot.RIGHT2: 64,
    DoorSlot.DOWN2: 128,
}

DIRECTIONS = [
    (0, -1),   # LEFT
    (-1, 0),   # UP
    (0, 1),    # RIGHT
    (1, 0),    # DOWN
]

GRID_STRIDE = 13
GRID_MAX_INDEX = 12
MAX_ROOMS = 0x1FB

START_COL = 6
START_ROW = 6
START_INDEX = START_ROW * GRID_STRIDE + START_COL  # 84

LEVEL_SHIFT_A = 5
LEVEL_SHIFT_B = 9
LEVEL_SHIFT_C = 7

DOOR_PROBABILITY_TABLE = [48, 24, 24, 24, 24, 72, 72, 36, 36, 36, 36, 24, 24]


class LevelRNG:
    """Level RNG — inline XORSHIFT with shifts (5, 9, 7).

    Reproduces the Level RNG at ``Level + 0x60B5`` (seed at 0x60B5,
    shifts at 0x60B6/B7/B8).  Different from the standard RNG (3, 23, 25)!
    """

    __slots__ = ("seed", "shift_a", "shift_b", "shift_c")

    def __init__(self, seed: int,
                 shift_a: int = LEVEL_SHIFT_A,
                 shift_b: int = LEVEL_SHIFT_B,
                 shift_c: int = LEVEL_SHIFT_C):
        self.seed = seed & 0xFFFFFFFF
        self.shift_a = shift_a
        self.shift_b = shift_b
        self.shift_c = shift_c

    def step(self) -> int:
        self.seed = xorshift_step(self.seed, self.shift_a, self.shift_b, self.shift_c)
        return self.seed

    def copy(self) -> "LevelRNG":
        return LevelRNG(self.seed, self.shift_a, self.shift_b, self.shift_c)


SHAPE_CELLS: dict[RoomShape, list[tuple[int, int]]] = {
    RoomShape.SHAPE_1x1: [(0, 0)],
    RoomShape.SHAPE_IH: [(0, 0)],
    RoomShape.SHAPE_IV: [(0, 0)],
    RoomShape.SHAPE_1x2: [(0, 0), (1, 0)],
    RoomShape.SHAPE_IIV: [(0, 0), (1, 0)],
    RoomShape.SHAPE_2x1: [(0, 0), (0, 1)],
    RoomShape.SHAPE_IIH: [(0, 0), (0, 1)],
    RoomShape.SHAPE_2x2: [(0, 0), (0, 1), (1, 0), (1, 1)],
    RoomShape.SHAPE_LTL: [(0, 0), (0, 1), (1, 0)],
    RoomShape.SHAPE_LTR: [(0, 0), (0, 1), (1, 1)],
    RoomShape.SHAPE_LBL: [(0, 0), (1, 0), (1, 1)],
    RoomShape.SHAPE_LBR: [(0, 0), (0, 1), (1, 1)],
}

DOOR_SLOT_DELTA = {
    0: (0, -1),  # LEFT
    1: (-1, 0),  # UP
    2: (0, 1),   # RIGHT
    3: (1, 0),   # DOWN
    4: (1, -1),  # LEFT2
    5: (-1, 1),  # UP2
    6: (1, 1),   # RIGHT2
    7: (-1, 1),  # DOWN2
}

OPPOSITE_SLOT = {
    0: 2, 1: 3, 2: 0, 3: 1,
    4: 6, 5: 7, 6: 4, 7: 5,
}


@dataclass
class GridRoom:
    grid_index: int
    room_type: RoomType
    shape: RoomShape = RoomShape.SHAPE_1x1
    doors: int = 0
    placed: bool = False
    is_dead_end: bool = False
    secondary_index: int = -1

    @property
    def col(self) -> int:
        return self.grid_index % GRID_STRIDE

    @property
    def row(self) -> int:
        return self.grid_index // GRID_STRIDE

    def occupied_cells(self) -> list[tuple[int, int]]:
        cells = []
        for dr, dc in SHAPE_CELLS.get(self.shape, SHAPE_CELLS[RoomShape.SHAPE_1x1]):
            cells.append((self.row + dr, self.col + dc))
        return cells


@dataclass
class Floorplan:
    rooms: list[GridRoom] = field(default_factory=list)
    grid: dict[int, GridRoom] = field(default_factory=dict)
    seed: int = 0
    stage_id: int = 1
    room_count: int = 0

    def get_room_at(self, grid_index: int) -> Optional[GridRoom]:
        return self.grid.get(grid_index)

    def add_room(self, room: GridRoom):
        self.rooms.append(room)
        for r, c in room.occupied_cells():
            self.grid[r * GRID_STRIDE + c] = room


def grid_index(col: int, row: int) -> int:
    return row * GRID_STRIDE + col


def is_valid_index(col: int, row: int) -> bool:
    return 0 <= col <= GRID_MAX_INDEX and 0 <= row <= GRID_MAX_INDEX


class FloorplanGenerator:
    """Generates a floor plan using BFS expansion, matching the game's algorithm."""

    def __init__(self, rng: LevelRNG):
        self.rng = rng

    def generate(self, stage_id: int = 1, alt_path: int = 0,
                 num_initial_steps: int = 1) -> Floorplan:
        plan = Floorplan(seed=self.rng.seed, stage_id=stage_id)

        for _ in range(num_initial_steps):
            self.rng.step()

        # Room count formula (levelgen_caller FUN_00740e10)
        val = self.rng.step()
        max_rooms = (stage_id * 10) // 3 + 5 + (val & 1)
        plan.room_count = max_rooms

        # Place starting room at center
        start_room = GridRoom(
            grid_index=START_INDEX,
            room_type=RoomType.DEFAULT,
            shape=RoomShape.SHAPE_1x1,
            placed=True,
        )
        plan.add_room(start_room)

        # BFS expansion
        self._generation_loop(plan, max_rooms, start_room)

        # Dead-end assignment + specials
        self._assign_specials(plan, stage_id)

        # Door bitmasks
        self._update_doors(plan)

        return plan

    # ------------------------------------------------------------------
    # BFS generation loop (FUN_009B04D0)
    # ------------------------------------------------------------------

    def _generation_loop(self, plan: Floorplan, max_rooms: int,
                         start_room: GridRoom):
        """BFS expansion from the starting room.

        Matches the decompiled generation_loop (FUN_009B04D0):
        - Starting room: 1 RNG step → ``(rng & 1) + 2`` neighbours.
        - Other rooms: 4 RNG steps → one bit per direction, sum = count.
        - Candidate cells come from get_neighbor_candidates
          (13 RNG steps per valid cell — door probability).
        - 1 RNG step per placed room for the 1/3 resize check.
        """
        queue: list[GridRoom] = [start_room]
        head = 0
        rooms_placed = 1

        while head < len(queue) and rooms_placed < max_rooms:
            current = queue[head]
            head += 1

            candidates = self._get_neighbor_candidates(plan, current)

            if current is start_room:
                val = self.rng.step()
                num_neighbors = (val & 1) + 2
            else:
                bits = [self.rng.step() & 1 for _ in range(4)]
                num_neighbors = sum(bits)

            num_neighbors = min(num_neighbors, len(candidates),
                                max_rooms - rooms_placed)

            placed_any = False
            for candidate in candidates:
                if rooms_placed >= max_rooms:
                    break
                col, row = candidate
                if self._filled_neighbor_count(plan, col, row) > 1:
                    continue

                new_room = self._place_room(plan, candidate, RoomType.DEFAULT)
                if new_room is None:
                    continue

                rooms_placed += 1
                placed_any = True
                queue.append(new_room)

                # 1 RNG step for resize check (1/3 chance)
                resize_val = self.rng.step()
                if resize_val % 3 == 0:
                    self._try_resize_room(plan, new_room)

                if rooms_placed >= max_rooms:
                    break

            if not placed_any:
                current.is_dead_end = True

    # ------------------------------------------------------------------
    # Neighbor candidates (FUN_009B0B00)
    # ------------------------------------------------------------------

    def _get_neighbor_candidates(self, plan: Floorplan,
                                 room: GridRoom) -> list[tuple[int, int]]:
        """Find valid empty neighbour cells for a room.

        Matches get_neighbor_candidates (FUN_009B0B00):
        - Iterate over 8 exit slots of the room.
        - For each valid cell, consume 13 RNG steps (door probability
          per door slot).
        """
        candidates: list[tuple[int, int]] = []
        cells = room.occupied_cells()

        for slot in range(8):
            # Direction of this slot (0=LEFT, 1=UP, 2=RIGHT, 3=DOWN).
            # Slots 4-7 repeat the same cardinal directions but map to
            # the second door position of wide/tall rooms.
            direction = slot & 3
            dr, dc = DIRECTIONS[direction]
            cell = cells[0]

            nr, nc = cell[0] + dr, cell[1] + dc
            if not is_valid_index(nc, nr):
                continue

            nidx = grid_index(nc, nr)
            if plan.get_room_at(nidx) is not None:
                continue

            if self._filled_neighbor_count(plan, nc, nr) > 1:
                continue

            # 13 RNG steps: door probability per door slot
            for prob in DOOR_PROBABILITY_TABLE:
                self.rng.step()

            pos = (nc, nr)
            if pos not in candidates:
                candidates.append(pos)

        return candidates

    def _filled_neighbor_count(self, plan: Floorplan, col: int, row: int) -> int:
        count = 0
        for dr, dc in DIRECTIONS:
            nc, nr = col + dc, row + dr
            if is_valid_index(nc, nr):
                if plan.get_room_at(grid_index(nc, nr)) is not None:
                    count += 1
        return count

    def _place_room(self, plan: Floorplan, pos: tuple[int, int],
                    room_type: RoomType) -> Optional[GridRoom]:
        col, row = pos
        room = GridRoom(
            grid_index=grid_index(col, row),
            room_type=room_type,
            shape=RoomShape.SHAPE_1x1,
            placed=True,
        )
        plan.add_room(room)
        return room

    # ------------------------------------------------------------------
    # Room resize (FUN_009B1220)
    # ------------------------------------------------------------------

    def _try_resize_room(self, plan: Floorplan, room: GridRoom) -> bool:
        """Attempt to resize a room to a larger shape.

        1/3 chance after placement.  Tries 2x1 (6), 1x2 (4), 2x2 (8),
        and L-shapes (9-12) in order.
        """
        if room.room_type != RoomType.DEFAULT:
            return False

        # Candidate (shape, cells) for each direction.
        # cells are (row, col) offsets from the anchor cell.
        # Direction = which side the door connecting to the parent room is.
        resize_options = [
            # 2x1 (shape 6) — extend horizontally
            (RoomShape.SHAPE_2x1, [(0, 0), (0, 1)]),    # extend right
            (RoomShape.SHAPE_2x1, [(0, 0), (0, -1)]),   # extend left
            # 1x2 (shape 4) — extend vertically
            (RoomShape.SHAPE_1x2, [(0, 0), (1, 0)]),    # extend down
            (RoomShape.SHAPE_1x2, [(0, 0), (-1, 0)]),   # extend up
            # 2x2 (shape 8)
            (RoomShape.SHAPE_2x2, [(0, 0), (0, 1), (1, 0), (1, 1)]),
            # LTR (shape 10) — top-right L: (0,0), (0,1), (1,1)
            (RoomShape.SHAPE_LTR, [(0, 0), (0, 1), (1, 1)]),
            # LTL (shape 9) — top-left L: (0,0), (0,1), (1,0)
            (RoomShape.SHAPE_LTL, [(0, 0), (0, 1), (1, 0)]),
            # LBL (shape 11) — bottom-left L: (0,0), (1,0), (1,1)
            (RoomShape.SHAPE_LBL, [(0, 0), (1, 0), (1, 1)]),
            # LBR (shape 12) — bottom-right L: (0,0), (0,1), (1,1)
            (RoomShape.SHAPE_LBR, [(0, 0), (0, 1), (1, 1)]),
        ]

        for shape, cells in resize_options:
            ok = True
            for dr, dc in cells:
                nr, nc = room.row + dr, room.col + dc
                if not is_valid_index(nc, nr):
                    ok = False
                    break
                idx = grid_index(nc, nr)
                if idx != room.grid_index and plan.get_room_at(idx) is not None:
                    ok = False
                    break
            if not ok:
                continue

            # Apply resize
            old_cells = room.occupied_cells()
            for r, c in old_cells:
                idx = r * GRID_STRIDE + c
                if idx != room.grid_index:
                    plan.grid.pop(idx, None)

            room.shape = shape
            for dr, dc in cells:
                nr, nc = room.row + dr, room.col + dc
                idx = grid_index(nc, nr)
                plan.grid[idx] = room
            return True

        return False

    # ------------------------------------------------------------------
    # Special room assignment
    # ------------------------------------------------------------------

    def _assign_specials(self, plan: Floorplan, stage_id: int):
        """Assign special room types.

        From dynamic verification of the dump:
        - BOSS: convert the furthest dead-end DEFAULT room.
        - Other specials (TREASURE, SECRET, SHOP, SUPERSECRET, SACRIFICE):
          placed at NEW positions adjacent to exactly 1 existing room.
        - ULTRASECRET: placed in an isolated position (no neighbours).
        """
        # --- BOSS: furthest dead-end ---
        # A dead-end is a room with exactly 1 adjacent room (through any
        # of its cells).
        dead_ends = [r for r in plan.rooms
                     if r.room_type == RoomType.DEFAULT
                     and self._room_neighbor_count(plan, r) <= 1]

        def dist(r: GridRoom) -> int:
            return abs(r.row - START_ROW) + abs(r.col - START_COL)

        dead_ends.sort(key=dist, reverse=True)

        if dead_ends:
            boss_room = dead_ends[0]
            boss_room.room_type = RoomType.BOSS
        else:
            # Fallback: convert the furthest DEFAULT room.
            defaults = [r for r in plan.rooms
                        if r.room_type == RoomType.DEFAULT]
            if defaults:
                defaults.sort(key=dist, reverse=True)
                defaults[0].room_type = RoomType.BOSS

        # --- Other specials: place at new positions ---
        place_specials = [
            RoomType.TREASURE,
            RoomType.SHOP,
            RoomType.SECRET,
            RoomType.SUPERSECRET,
            RoomType.SACRIFICE,
        ]

        for special_type in place_specials:
            self._place_special_adjacent(plan, special_type)

        # --- ULTRASECRET: isolated position ---
        self._place_ultra_secret(plan)

    def _room_neighbor_count(self, plan: Floorplan, room: GridRoom) -> int:
        """Count distinct rooms adjacent to this room (through any cell)."""
        neighbors: set[int] = set()  # grid_index of neighbor rooms
        for cell in room.occupied_cells():
            for dr, dc in DIRECTIONS:
                nr, nc = cell[0] + dr, cell[1] + dc
                if is_valid_index(nc, nr):
                    idx = grid_index(nc, nr)
                    other = plan.get_room_at(idx)
                    if other is not None and other is not room:
                        neighbors.add(id(other))
        return len(neighbors)

    def _place_special_adjacent(self, plan: Floorplan,
                                special_type: RoomType) -> bool:
        """Place a special room at an empty cell adjacent to exactly 1 room.

        Tries up to 80 random positions (matching the game's retry limit).
        """
        for _ in range(80):
            # Pick a random existing room
            room = plan.rooms[self.rng.step() % len(plan.rooms)]
            # Pick a random direction
            direction = self.rng.step() & 3
            dr, dc = DIRECTIONS[direction]
            nr, nc = room.row + dr, room.col + dc

            if not is_valid_index(nc, nr):
                continue
            idx = grid_index(nc, nr)
            if plan.get_room_at(idx) is not None:
                continue
            # Must have exactly 1 filled neighbour (the room we branched from)
            if self._filled_neighbor_count(plan, nc, nr) != 1:
                continue

            special = GridRoom(
                grid_index=idx,
                room_type=special_type,
                shape=RoomShape.SHAPE_1x1,
                placed=True,
            )
            plan.add_room(special)
            return True

        return False

    def _place_ultra_secret(self, plan: Floorplan):
        for _ in range(300):
            col = self.rng.step() % (GRID_MAX_INDEX + 1)
            row = self.rng.step() % (GRID_MAX_INDEX + 1)
            idx = grid_index(col, row)
            if plan.get_room_at(idx) is not None:
                continue
            if self._filled_neighbor_count(plan, col, row) > 0:
                continue
            room = GridRoom(
                grid_index=idx,
                room_type=RoomType.ULTRASECRET,
                shape=RoomShape.SHAPE_1x1,
                placed=True,
            )
            plan.add_room(room)
            return

    # ------------------------------------------------------------------
    # Doors
    # ------------------------------------------------------------------

    def _update_doors(self, plan: Floorplan):
        for room in plan.rooms:
            room.doors = 0

        for room in plan.rooms:
            for cell in room.occupied_cells():
                for slot, (dr, dc) in DOOR_SLOT_DELTA.items():
                    nr, nc = cell[0] + dr, cell[1] + dc
                    if not is_valid_index(nc, nr):
                        continue
                    idx = grid_index(nc, nr)
                    neighbor = plan.get_room_at(idx)
                    if neighbor is None or neighbor is room:
                        continue

                    if room.shape == RoomShape.SHAPE_1x1:
                        bit = DOOR_BIT.get(DoorSlot(slot % 4))
                    else:
                        bit = DOOR_BIT.get(DoorSlot(slot))
                    if bit is None:
                        continue

                    if neighbor.shape == RoomShape.SHAPE_1x1:
                        opp = DOOR_BIT.get(DoorSlot(OPPOSITE_SLOT[slot] % 4))
                    else:
                        opp = DOOR_BIT.get(DoorSlot(OPPOSITE_SLOT[slot]))
                    if opp is None:
                        continue

                    room.doors |= bit
                    neighbor.doors |= opp


def render_floorplan(plan: Floorplan) -> str:
    if not plan.rooms:
        return "(empty)"

    min_row = min(r.row for r in plan.rooms)
    max_row = max(r.row for r in plan.rooms)
    min_col = min(r.col for r in plan.rooms)
    max_col = max(r.col for r in plan.rooms)

    grid_map: dict[tuple[int, int], GridRoom] = {}
    for room in plan.rooms:
        for cell in room.occupied_cells():
            grid_map[(cell[0], cell[1])] = room

    lines = []
    type_abbr = {
        RoomType.DEFAULT: "D", RoomType.BOSS: "B", RoomType.SHOP: "S",
        RoomType.TREASURE: "T", RoomType.SECRET: "s",
        RoomType.SUPERSECRET: "V", RoomType.MINIBOSS: "M",
        RoomType.CURSE: "C", RoomType.ARCADE: "A", RoomType.DICE: "X",
        RoomType.PLANETARIUM: "P", RoomType.ULTRASECRET: "U",
        RoomType.CHALLENGE: "H", RoomType.DEVIL: "L", RoomType.ANGEL: "G",
        RoomType.CHEST: "K", RoomType.ISAACS: "I", RoomType.BARREN: "R",
        RoomType.LIBRARY: "Y", RoomType.SACRIFICE: "F",
        RoomType.DUNGEON: "N", RoomType.BOSSRUSH: "W",
        RoomType.BLUE: "Q", RoomType.BLACK_MARKET: "J",
        RoomType.SECRET_EXIT: "E", RoomType.TELEPORTER: "Z",
        RoomType.TELEPORTER_EXIT: "z", RoomType.GREED_EXIT: "e",
        RoomType.DEATHMATCH: "F", RoomType.ERROR: "?", RoomType.NULL: ".",
    }

    header = "     col: "
    for c in range(min_col, max_col + 1):
        header += f"{c:4d}"
    lines.append(header)
    lines.append("")

    for r in range(min_row, max_row + 1):
        row_str = f"row {r:2d}:  "
        for c in range(min_col, max_col + 1):
            room = grid_map.get((r, c))
            if room is None:
                row_str += "  . "
            else:
                abbr = type_abbr.get(room.room_type, "?")
                marker = "*" if room.grid_index == START_INDEX else " "
                row_str += f" {abbr}{marker} "
        lines.append(row_str)

    lines.append("")
    lines.append(f"Rooms: {len(plan.rooms)}, Stage: {plan.stage_id}, "
                 f"Seed: 0x{plan.seed:08X}")
    type_counts: dict[RoomType, int] = {}
    for room in plan.rooms:
        type_counts[room.room_type] = type_counts.get(room.room_type, 0) + 1
    parts = [f"{t.name}={c}" for t, c in sorted(type_counts.items(), key=lambda x: -x[1])]
    lines.append(f"Types: {', '.join(parts)}")

    return "\n".join(lines)


def generate_floorplan(seed: int, stage_id: int = 1, alt_path: int = 0,
                       num_initial_steps: int = 1) -> Floorplan:
    """Generate a floorplan for the given stage.

    Args:
        seed: StartSeed (uint32) of the run.
        stage_id: 1-based stage id (1 = Basement).
        alt_path: 1 for alternate path stages.
        num_initial_steps: Level RNG steps consumed before the BFS starts.
            The game's full call chain (``Level::Init`` → ``FUN_007508c0``
            → ``FUN_0074fbe0`` → ``DeadEndMaker`` → ``generation_loop``)
            consumes a non-fixed number of steps; 1 matches ``Level::Init``
            alone, higher values can tune towards the exact layout.
    """
    ss = stage_seed(seed, stage_id)
    rng = LevelRNG(ss)
    gen = FloorplanGenerator(rng)
    return gen.generate(stage_id=stage_id, alt_path=alt_path,
                        num_initial_steps=num_initial_steps)