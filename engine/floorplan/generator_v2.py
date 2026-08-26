"""Floorplan generation — 5-pass anchor-driven architecture.

Reconstructed from decompiled Repentance+ LevelGenerator:

Full call chain:
    Level::Init (FUN_00744940)
      └─ FUN_007508c0 (pre-pass)
           ├─ FUN_0074fbe0 (ORCHESTRATOR, 5 passes)
           │    pass 0-1: BOSS anchor → DeadEndMaker(3-6 rooms) → BFS
           │    pass 2-3: TREASURE anchor → DeadEndMaker(1-3 rooms) → BFS
           │    pass 4:   SHOP anchor → DeadEndMaker(1-3 rooms) → BFS
           ├─ place starting room (random pos)
           └─ query devil/treasure/arcade/secret/sacrifice configs

Key RNG systems:
    Level RNG:   shifts (5, 9, 7), seed = Seeds[stage] (or Seeds[stage+1] for alt)
    STB Query:   shifts (1, 21, 20)  — inside FUN_0082c7d0
    Slope RNG:   shifts (3, 3, 26)   — for boss/treasure variant selection

Room entry = 0x48 bytes. Grid = 13×13. Idx = row*13 + col.
Dead-End = room with exactly 1 cardinal neighbour.
Dead-ends sorted by BFS distance DESCENDING (boss gets furthest).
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
    SHAPE_IH = 2      # 1-wide horizontal (same as 1x1 visually)
    SHAPE_IV = 3      # 1-wide vertical
    SHAPE_1x2 = 4     # vertical 2-tall
    SHAPE_IIV = 5     # vertical 2-tall (alt)
    SHAPE_2x1 = 6     # horizontal 2-wide
    SHAPE_IIH = 7     # horizontal 2-wide (alt)
    SHAPE_2x2 = 8
    SHAPE_LTL = 9     # L top-left
    SHAPE_LTR = 10    # L top-right
    SHAPE_LBL = 11    # L bottom-left
    SHAPE_LBR = 12    # L bottom-right


# ---------------------------------------------------------------------------
# Constants
# ---------------------------------------------------------------------------

GRID_STRIDE = 13
GRID_MAX = 12          # max col/row index (0..12)
MAX_ROOMS = 0x1FB      # 507 grid cells

LEVEL_SHIFT_A = 5
LEVEL_SHIFT_B = 9
LEVEL_SHIFT_C = 7

# Direction offsets: (dcol, drow) for 4 cardinal directions
CARDINAL_DIRS = [
    (0, -1),   # LEFT  (dir 0)
    (-1, 0),   # UP    (dir 1)
    (0, 1),    # RIGHT (dir 2)
    (1, 0),    # DOWN  (dir 3)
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
# Generator
# ---------------------------------------------------------------------------

class FloorplanGenerator:
    """5-pass anchor-driven floorplan generator.

    Reproduces the decompiled FUN_0074fbe0 orchestrator:
    - 5 passes: boss×2, treasure×2, shop×1
    - Each pass: place anchor → DeadEndMaker (BFS) → collect dead-ends → specials
    - Starting room placed after all passes
    """

    def __init__(self, rng: LevelRNG):
        self.rng = rng
        self._room_counter = 0

    # ------------------------------------------------------------------
    # Public API
    # ------------------------------------------------------------------

    def generate(self, stage_id: int = 1, alt_path: int = 0) -> Floorplan:
        plan = Floorplan(seed=self.rng.seed, stage_id=stage_id, alt_path=alt_path)

        # Pre-pass: 1 RNG step (FUN_007508c0 opening)
        self.rng.step()

        # Orchestrator: 5 passes
        ok = self._orchestrator(plan, stage_id, alt_path)
        if not ok:
            # Fallback: old-style single BFS (shouldn't happen, but safety)
            return plan

        # Place starting room (random pos, retry)
        self._place_starting_room(plan, stage_id)

        # Post-gen specials (FUN_00739370 sequential placer)
        self._place_post_specials(plan, stage_id)

        # Doors
        self._update_doors(plan)

        return plan

    # ------------------------------------------------------------------
    # Orchestrator (FUN_0074fbe0) — 5 anchor passes
    # ------------------------------------------------------------------

    def _orchestrator(self, plan: Floorplan, stage_id: int, alt_path: int) -> bool:
        """Run 5 anchor passes. Each pass:
        1. RNG step → reset
        2. Find anchor position (retry)
        3. Select room type (boss/treasure/shop)
        4. Place anchor room
        5. DeadEndMaker (BFS expansion)
        6. Collect dead-ends → place specials
        """
        for pass_idx in range(5):
            if not self._anchor_pass(plan, stage_id, alt_path, pass_idx):
                return False
        return True

    def _anchor_pass(self, plan: Floorplan, stage_id: int,
                     alt_path: int, pass_idx: int) -> bool:
        # Step 1: RNG step → reset (FUN_009adaf0)
        self.rng.step()

        # Step 2: find anchor position (retry up to 80)
        anchor_col, anchor_row = self._find_anchor_pos(plan)

        # Step 3: determine anchor type
        if pass_idx < 2:
            anchor_type = RoomType.BOSS
            # Boss variant query (FUN_00739080) — internal RNG steps
            # For now, consume approximate steps
            self.rng.step()  # FUN_00422830 / FUN_00739080 entry
        elif pass_idx < 4:
            anchor_type = RoomType.TREASURE
            self.rng.step()  # FUN_0082cdd0 entry
        else:
            anchor_type = RoomType.SHOP
            self.rng.step()  # FUN_0082cdd0 entry

        # Step 4: place anchor room
        anchor = GridRoom(
            grid_index=gidx(anchor_col, anchor_row),
            room_type=anchor_type,
            shape=1,
            placed=True,
        )
        plan.add(anchor)
        self._room_counter += 1

        if pass_idx < 2:
            plan.boss_idx = len(plan.rooms) - 1

        # Step 5: place entity (FUN_00738ab0) — 1 Level RNG step
        self.rng.step()

        # Step 6: determine num_rooms for DeadEndMaker
        self.rng.step()
        if pass_idx < 2:
            num_rooms = (self.rng.seed & 3) + 3   # 3..6
        else:
            num_rooms = (self.rng.seed % 3) + 1   # 1..3

        # Step 6: DeadEndMaker (BFS expansion from anchor)
        pass_rooms = self._dead_end_maker(plan, anchor, num_rooms)

        # Step 7: collect dead-ends → place specials on them
        self._place_dead_end_specials(plan, pass_idx, pass_rooms)

        return True

    def _find_anchor_pos(self, plan: Floorplan) -> tuple[int, int]:
        """Find a free position for anchor. RNG: 2 steps per retry."""
        for _ in range(80):
            self.rng.step()
            col = self.rng.seed % 11 + 1   # 1..11
            self.rng.step()
            row = self.rng.seed % 11 + 1
            idx = gidx(col, row)
            if plan.get(idx) is None:
                # Check it's not adjacent to too many rooms
                if self._neighbor_count(plan, col, row) == 0:
                    return col, row
        # Fallback: any free cell
        for r in range(1, 12):
            for c in range(1, 12):
                if plan.get(gidx(c, r)) is None:
                    return c, r
        return 6, 6

    # ------------------------------------------------------------------
    # DeadEndMaker (FUN_009adbb0) — BFS expansion
    # ------------------------------------------------------------------

    def _dead_end_maker(self, plan: Floorplan, anchor: GridRoom, max_rooms: int) -> list[GridRoom]:
        """BFS expansion from anchor, matching FUN_009b04d0.

        - Anchor: 1 RNG step → target = (rng & 1) + 2
        - Other rooms: 4 RNG steps → 4 direction bits
        - Per room: 13 door-prob steps for each FREE neighbour dir
        - Shuffle candidates (Fisher-Yates, n-1 steps)
        - Per placed room: 1 RNG step (resize check, 1/3 chance)

        Returns the list of rooms added in this batch (for post-pass specials).
        """
        queue: list[GridRoom] = [anchor]
        head = 0
        rooms_placed = 0
        batch: list[GridRoom] = []

        while head < len(queue) and rooms_placed < max_rooms:
            current = queue[head]
            head += 1

            # Get neighbour candidates (FUN_009b0b00)
            candidates = self._get_candidates(plan, current)

            # Shuffle candidates (FUN_009b1b20 — Fisher-Yates)
            self._shuffle(candidates)

            # Determine target room count for this expansion
            if current is anchor:
                if max_rooms < 16:
                    self.rng.step()
                    target = (self.rng.seed & 1) + 2
                else:
                    target = len(candidates)
            else:
                bits = [self.rng.step() & 1 for _ in range(4)]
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
                if self._neighbor_count(plan, col, row) > 1:
                    continue

                room = GridRoom(
                    grid_index=gidx(col, row),
                    room_type=RoomType.DEFAULT,
                    shape=1,
                    bfs_dist=current.bfs_dist + 1,
                    placed=True,
                )
                plan.add(room)
                queue.append(room)
                batch.append(room)
                rooms_placed += 1
                placed_this += 1

                # Resize check (1/3 chance)
                self.rng.step()
                if self.rng.seed % 3 == 0:
                    self._try_resize(plan, room)

            # Mark as dead-end if no rooms placed from this expansion
            if placed_this == 0 and current is not anchor:
                current.is_dead_end = True

        # Collect & mark dead-ends
        self._collect_dead_ends(plan)
        return batch

    def _get_candidates(self, plan: Floorplan, room: GridRoom) -> list[tuple[int, int]]:
        """Get neighbour candidates (FUN_009b0b00).

        For each of 8 directions:
        - Compute target cell coords
        - If out of bounds → skip (no RNG)
        - FUN_009b0180 (position free?)
        - If free: add primary candidate
        - 13 RNG steps (ONLY if position was free!)
        - Door-slot candidates (additional, no extra RNG)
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
                continue  # occupied → no RNG steps, no candidate

            # Primary candidate
            pos = (nc, nr)
            if pos not in candidates:
                candidates.append(pos)

            # 13 RNG steps (door probability) — only for free positions
            for prob in DOOR_PROB_TABLE:
                self.rng.step()

            # Door-slot candidates: each slot with a passing door prob
            # becomes an additional candidate (checked against neighbour count)
            # For now, skip door-slot candidates — they add complexity and
            # don't affect RNG flow. Only primary candidates are used.

        return candidates

    def _shuffle(self, items: list):
        """Fisher-Yates shuffle (FUN_009b1b20). n-1 RNG steps."""
        n = len(items)
        for i in range(n - 1, 0, -1):
            self.rng.step()
            j = self.rng.seed % (i + 1)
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
        """Return dead-ends sorted by BFS distance DESCENDING."""
        de = [r for r in plan.rooms
              if r.room_type == RoomType.DEFAULT and r.is_dead_end]
        de.sort(key=lambda r: r.bfs_dist, reverse=True)
        return de

    # ------------------------------------------------------------------
    # Special placement on dead-ends (after each pass)
    # ------------------------------------------------------------------

    def _place_dead_end_specials(self, plan: Floorplan, pass_idx: int,
                                 pass_rooms: list[GridRoom]):
        """Place specials on dead-ends after each anchor pass.

        From FUN_0074fbe0: after DeadEndMaker, collect dead-ends from
        the CURRENT pass only (LevelGenerator rooms array is per-pass)
        and place rooms with specific shapes.
        Each dead-end consumes 1 Level RNG step.
        """
        # Only rooms from this pass that are dead-ends
        dead_ends = [r for r in pass_rooms
                     if r.room_type == RoomType.DEFAULT and r.is_dead_end]
        # Sort by BFS distance descending (boss gets furthest)
        dead_ends.sort(key=lambda r: r.bfs_dist, reverse=True)
        for de in dead_ends:
            # Query room config (consumes RNG)
            self.rng.step()

    # ------------------------------------------------------------------
    # Starting room (placed after orchestrator)
    # ------------------------------------------------------------------

    def _place_starting_room(self, plan: Floorplan, stage_id: int):
        """Place starting room at random position (FUN_007508c0).

        Retry until free position found. 2 RNG steps per retry.
        """
        for _ in range(80):
            self.rng.step()
            col = self.rng.seed % 11 + 1
            self.rng.step()
            row = self.rng.seed % 11 + 1
            idx = gidx(col, row)
            if plan.get(idx) is None:
                if self._neighbor_count(plan, col, row) <= 1:
                    start = GridRoom(
                        grid_index=idx,
                        room_type=RoomType.DEFAULT,
                        shape=1,
                        placed=True,
                    )
                    plan.add(start)
                    plan.start_idx = idx
                    return

        # Fallback: centre
        idx = gidx(6, 6)
        if plan.get(idx) is None:
            start = GridRoom(grid_index=idx, room_type=RoomType.DEFAULT,
                             shape=1, placed=True)
            plan.add(start)
            plan.start_idx = idx

    # ------------------------------------------------------------------
    # Post-gen specials (FUN_00739370 sequential placer)
    # ------------------------------------------------------------------

    def _place_post_specials(self, plan: Floorplan, stage_id: int):
        """Place special rooms sequentially on remaining dead-ends.

        Order (from FUN_00739370):
        1. SuperSecret (13) or Planetarium (24)
        2. Challenge (11)
        3. Arcade (9)
        4. Sacrifice (13)  — note: type 6 in orchestrator, 13 in dump
        5. Library (12)
        6. Secret (7)
        7. UltraSecret (29) — isolated position
        """
        dead_ends = self._dead_ends_sorted(plan)

        # Assign specials to dead-ends (furthest first)
        special_types = [
            RoomType.SUPERSECRET,
            RoomType.CHALLENGE,
            RoomType.ARCADE,
            RoomType.SACRIFICE,
            RoomType.LIBRARY,
            RoomType.SECRET,
        ]

        for i, sp_type in enumerate(special_types):
            self.rng.step()  # query RNG
            # Find next available dead-end
            for de in dead_ends:
                if de.room_type == RoomType.DEFAULT and de.is_dead_end:
                    de.room_type = sp_type
                    break

        # UltraSecret: isolated position (no neighbours)
        self._place_ultra_secret(plan)

    def _place_ultra_secret(self, plan: Floorplan):
        """Place ultra-secret room at isolated position."""
        for _ in range(300):
            self.rng.step()
            col = self.rng.seed % (GRID_MAX + 1)
            self.rng.step()
            row = self.rng.seed % (GRID_MAX + 1)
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
                 f"Seed: 0x{plan.seed:08X}")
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
    # Alt-path uses stage+1 for seed index
    seed_stage = stage_id + (1 if alt_path else 0)
    ss = stage_seed(seed, seed_stage)
    rng = LevelRNG(ss)
    gen = FloorplanGenerator(rng)
    return gen.generate(stage_id=stage_id, alt_path=alt_path)
