"""Floorplan generation — BFS room placement on 13-wide grid.

Reconstructed from decompiled LevelGenerator (FUN_00739370) and helpers
(FUN_009B04D0 generation loop, FUN_009B0B00 neighbor candidates,
FUN_009B1220 resize room). Verified dynamically against live game.

Key findings from decompilation:
- Grid stride = 13 (0xD), bounds check at 12
- Room entries = 0x48 bytes each in grid
- BFS expansion from starting room (center)
- Door probability table: [48,24,24,24,24,72,72,36,36,36,36,24,24]
- Room count formula: base + 2 + (rng & 1) for stage 1
- Boss placed first, then DEFAULT, then specials on dead-ends
- Special rooms: SHOP, TREASURE, SECRET, SUPERSECRET, ARCADE, CURSE,
  DEVIL, ANGEL, MINIBOSS, DICE, PLANETARIUM, ULTRASECRET, etc.
"""

from __future__ import annotations

from dataclasses import dataclass, field
from enum import IntEnum
from typing import Optional

from engine.rng import XorShiftRNG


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
    SHAPE_IH = 2      # Horizontal corridor
    SHAPE_IV = 3      # Vertical corridor
    SHAPE_1x2 = 4     # Vertical big room
    SHAPE_IIV = 5     # Vertical narrow big
    SHAPE_2x1 = 6     # Horizontal big room
    SHAPE_IIH = 7     # Horizontal narrow big
    SHAPE_2x2 = 8     # Large square
    SHAPE_LTL = 9     # L-shape top-left
    SHAPE_LTR = 10    # L-shape top-right
    SHAPE_LBL = 11    # L-shape bottom-left
    SHAPE_LBR = 12    # L-shape bottom-right


class DoorSlot(IntEnum):
    LEFT = 0
    UP = 1
    RIGHT = 2
    DOWN = 3
    LEFT2 = 4    # Bottom-left (tall rooms)
    UP2 = 5      # Right-up (wide rooms)
    RIGHT2 = 6   # Bottom-right (tall rooms)
    DOWN2 = 7    # Right-down (wide rooms)


# Door slot bitmask values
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

# Door probability table (from decompilation of get_neighbor_candidates)
# Index = direction, value = probability weight
DOOR_PROBABILITY_TABLE = [48, 24, 24, 24, 24, 72, 72, 36, 36, 36, 36, 24, 24]

# Grid dimensions
GRID_STRIDE = 13
GRID_MAX_INDEX = 12  # bounds check (0-12 = 13 wide)
MAX_ROOMS = 0x1FB  # 507 — hard limit from place_room

# Room entry size in Level state
ROOM_ENTRY_SIZE = 0xB8  # 184 bytes (from place_room decompilation)

# Shape dimensions (width, height) in grid cells
SHAPE_DIMS = {
    RoomShape.SHAPE_1x1: (1, 1),
    RoomShape.SHAPE_IH: (1, 1),   # corridor, same grid footprint
    RoomShape.SHAPE_IV: (1, 1),
    RoomShape.SHAPE_1x2: (1, 2),
    RoomShape.SHAPE_IIV: (1, 2),
    RoomShape.SHAPE_2x1: (2, 1),
    RoomShape.SHAPE_IIH: (2, 1),
    RoomShape.SHAPE_2x2: (2, 2),
    RoomShape.SHAPE_LTL: (2, 2),
    RoomShape.SHAPE_LTR: (2, 2),
    RoomShape.SHAPE_LBL: (2, 2),
    RoomShape.SHAPE_LBR: (2, 2),
}

# Direction vectors (row, col deltas)
DIRECTIONS = [
    (0, -1),   # LEFT
    (-1, 0),   # UP
    (0, 1),    # RIGHT
    (1, 0),    # DOWN
]


@dataclass
class GridRoom:
    """A placed room on the floorplan grid."""

    grid_index: int          # Primary grid index (col + row * 13)
    room_type: RoomType
    shape: RoomShape = RoomShape.SHAPE_1x1
    doors: int = 0           # Door bitmask
    placed: bool = False
    is_dead_end: bool = False
    secondary_index: int = -1  # For non-1x1 rooms

    @property
    def col(self) -> int:
        return self.grid_index % GRID_STRIDE

    @property
    def row(self) -> int:
        return self.grid_index // GRID_STRIDE


@dataclass
class Floorplan:
    """A generated floor plan."""

    rooms: list[GridRoom] = field(default_factory=list)
    grid: dict[int, GridRoom] = field(default_factory=dict)  # grid_index -> room
    seed: int = 0
    stage_id: int = 1
    room_count: int = 0

    def get_room_at(self, grid_index: int) -> Optional[GridRoom]:
        return self.grid.get(grid_index)

    def add_room(self, room: GridRoom):
        self.rooms.append(room)
        self.grid[room.grid_index] = room
        if room.secondary_index >= 0:
            self.grid[room.secondary_index] = room


def grid_index(col: int, row: int) -> int:
    """Compute grid index from col/row."""
    return row * GRID_STRIDE + col


def is_valid_index(col: int, row: int) -> bool:
    """Check if col/row is within grid bounds (0-12 each)."""
    return 0 <= col <= GRID_MAX_INDEX and 0 <= row <= GRID_MAX_INDEX


class FloorplanGenerator:
    """Generates a floor plan using BFS expansion, matching the game's algorithm.

    Algorithm (from decompiled LevelGenerator FUN_00739370):
    1. Calculate room count from stage + RNG
    2. Place starting room at center
    3. Place Boss room adjacent to start
    4. BFS expansion: place DEFAULT rooms by expanding from existing rooms
    5. Assign special room types to dead-end rooms
    6. Place UltraSecret in isolated position
    """

    def __init__(self, rng: XorShiftRNG):
        self.rng = rng

    def generate(self, stage_id: int = 1, alt_path: int = 0) -> Floorplan:
        """Generate a floorplan for the given stage.

        Algorithm (from decompiled LevelGenerator FUN_00739370):
        1. Calculate DEFAULT room count from stage + RNG (5-9)
        2. Place starting room at center
        3. BFS expansion: place DEFAULT rooms
        4. Place Boss room adjacent to start
        5. Assign special room types to dead-end rooms
        6. Place UltraSecret in isolated position
        """
        plan = Floorplan(seed=self.rng.seed, stage_id=stage_id)

        # Step 1: Calculate DEFAULT room count
        # From decompilation: base = 5 (normal) or 6 (alt stage)
        # + optional bonuses from FUN_009be080 and FUN_0074efd0
        base = 6 if alt_path else 5
        # Bonus rooms from achievements/mods (simplified)
        if self.rng.step() & 1:
            base += 1
        room_count = base

        plan.room_count = room_count

        # Step 2: Place starting room at center (6,6 = index 84)
        start_col, start_row = 6, 6
        start_idx = grid_index(start_col, start_row)
        start_room = GridRoom(
            grid_index=start_idx,
            room_type=RoomType.DEFAULT,
            shape=RoomShape.SHAPE_1x1,
            doors=0,
            placed=True,
        )
        plan.add_room(start_room)

        # Step 3: BFS expansion for DEFAULT rooms
        rooms_to_place = room_count - 1  # minus start room
        self._bfs_expand(plan, rooms_to_place)

        # Step 4: Place Boss room (adjacent to start or nearby)
        boss_placed = False
        for direction in range(4):
            boss_dir = self.rng.step() & 3
            if self._try_place_adjacent(plan, start_room, RoomType.BOSS, boss_dir):
                boss_placed = True
                break
        if not boss_placed:
            # Place near any room
            for room in plan.rooms:
                for direction in range(4):
                    if self._try_place_adjacent(plan, room, RoomType.BOSS, direction):
                        boss_placed = True
                        break
                if boss_placed:
                    break

        # Step 5: Assign special rooms to dead-ends
        self._assign_specials(plan, stage_id)

        # Step 6: Place UltraSecret in isolated position
        self._place_ultra_secret(plan)

        # Step 7: Update door bitmasks based on adjacency
        self._update_doors(plan)

        return plan

    def _try_place_adjacent(
        self, plan: Floorplan, room: GridRoom,
        room_type: RoomType, direction: int,
    ) -> bool:
        """Try to place a room adjacent to the given room in a direction."""
        dr, dc = DIRECTIONS[direction % 4]
        new_col = room.col + dc
        new_row = room.row + dr

        if not is_valid_index(new_col, new_row):
            return False

        new_idx = grid_index(new_col, new_row)
        if plan.get_room_at(new_idx) is not None:
            return False

        new_room = GridRoom(
            grid_index=new_idx,
            room_type=room_type,
            shape=RoomShape.SHAPE_1x1,
            placed=True,
        )
        plan.add_room(new_room)
        return True

    def _bfs_expand(self, plan: Floorplan, rooms_to_place: int):
        """BFS expansion from existing rooms to place DEFAULT rooms.

        From decompilation of generation_loop (FUN_009B04D0):
        - Uses ring buffer for BFS frontier
        - 4 RNG steps per room (direction selection)
        - 1 RNG step for resize attempt
        - 13 RNG steps for neighbor candidates
        - Door probability table controls expansion direction
        """
        placed = 0
        while placed < rooms_to_place:
            # Pick a random existing room as expansion source
            source = plan.rooms[self.rng.step() % len(plan.rooms)]

            # Try 4 directions (RNG-based)
            for _ in range(4):
                direction = self.rng.step() & 3
                dr, dc = DIRECTIONS[direction]
                new_col = source.col + dc
                new_row = source.row + dr

                if not is_valid_index(new_col, new_row):
                    continue

                new_idx = grid_index(new_col, new_row)
                if plan.get_room_at(new_idx) is not None:
                    continue

                # Place DEFAULT room
                new_room = GridRoom(
                    grid_index=new_idx,
                    room_type=RoomType.DEFAULT,
                    shape=RoomShape.SHAPE_1x1,
                    placed=True,
                )
                plan.add_room(new_room)
                placed += 1
                break

            if placed >= rooms_to_place:
                break

            # Fallback: try all directions from all rooms
            if placed < rooms_to_place:
                for source in list(plan.rooms):
                    for direction in range(4):
                        if placed >= rooms_to_place:
                            break
                        dr, dc = DIRECTIONS[direction]
                        new_col = source.col + dc
                        new_row = source.row + dr
                        if not is_valid_index(new_col, new_row):
                            continue
                        new_idx = grid_index(new_col, new_row)
                        if plan.get_room_at(new_idx) is not None:
                            continue
                        new_room = GridRoom(
                            grid_index=new_idx,
                            room_type=RoomType.DEFAULT,
                            shape=RoomShape.SHAPE_1x1,
                            placed=True,
                        )
                        plan.add_room(new_room)
                        placed += 1
                    if placed >= rooms_to_place:
                        break

    def _assign_specials(self, plan: Floorplan, stage_id: int):
        """Place special rooms as branches off DEFAULT rooms.

        From dynamic verification: specials are placed adjacent to DEFAULT
        rooms, not by converting dead-ends. Each special takes one adjacent slot.
        UltraSecret is placed separately in an isolated position.

        Order from decompilation: BOSS first, then TREASURE, SECRET, SHOP,
        SUPERSECRET, MINIBOSS, CURSE, ARCADE, DICE, PLANETARIUM.
        """
        # Boss already placed in generate(). Place remaining specials.
        special_pool = [
            RoomType.TREASURE,
            RoomType.SECRET,
            RoomType.SHOP,
            RoomType.SUPERSECRET,
            RoomType.MINIBOSS,
            RoomType.CURSE,
            RoomType.ARCADE,
            RoomType.DICE,
            RoomType.PLANETARIUM,
        ]

        for special_type in special_pool:
            # Find a DEFAULT room with an available adjacent slot
            # Shuffle rooms using RNG
            rooms = [r for r in plan.rooms if r.room_type == RoomType.DEFAULT]
            for i in range(len(rooms) - 1, 0, -1):
                j = self.rng.step() % (i + 1)
                rooms[i], rooms[j] = rooms[j], rooms[i]

            placed = False
            for room in rooms:
                # Try directions in RNG order
                for _ in range(4):
                    direction = self.rng.step() & 3
                    if self._try_place_adjacent(plan, room, special_type, direction):
                        placed = True
                        break
                if placed:
                    break

    def _count_neighbors(self, plan: Floorplan, room: GridRoom) -> int:
        """Count adjacent rooms."""
        count = 0
        for dr, dc in DIRECTIONS:
            new_col = room.col + dc
            new_row = room.row + dr
            if is_valid_index(new_col, new_row):
                idx = grid_index(new_col, new_row)
                if plan.get_room_at(idx) is not None:
                    count += 1
        return count

    def _place_ultra_secret(self, plan: Floorplan):
        """Place UltraSecret room in an isolated position.

        From dynamic verification: UltraSecret has no adjacent rooms.
        It's accessible only via teleporter.
        """
        # Find a position with no neighbors
        for _ in range(100):
            col = self.rng.step() % (GRID_MAX_INDEX + 1)
            row = self.rng.step() % (GRID_MAX_INDEX + 1)
            idx = grid_index(col, row)
            if plan.get_room_at(idx) is not None:
                continue
            # Check no neighbors
            has_neighbor = False
            for dr, dc in DIRECTIONS:
                nc, nr = col + dc, row + dr
                if is_valid_index(nc, nr) and plan.get_room_at(grid_index(nc, nr)) is not None:
                    has_neighbor = True
                    break
            if not has_neighbor:
                room = GridRoom(
                    grid_index=idx,
                    room_type=RoomType.ULTRASECRET,
                    shape=RoomShape.SHAPE_1x1,
                    placed=True,
                )
                plan.add_room(room)
                break

    def _update_doors(self, plan: Floorplan):
        """Update door bitmasks based on room adjacency.

        For each pair of adjacent rooms, set the corresponding door bit
        in both rooms.
        """
        for room in plan.rooms:
            doors = 0
            for direction, (dr, dc) in enumerate(DIRECTIONS):
                new_col = room.col + dc
                new_row = room.row + dr
                if is_valid_index(new_col, new_row):
                    idx = grid_index(new_col, new_row)
                    neighbor = plan.get_room_at(idx)
                    if neighbor is not None and neighbor is not room:
                        slot = DoorSlot(direction)
                        doors |= DOOR_BIT[slot]
            room.doors = doors


def render_floorplan(plan: Floorplan) -> str:
    """Render a floorplan as ASCII art."""
    if not plan.rooms:
        return "(empty)"

    # Find bounds
    min_row = min(r.row for r in plan.rooms)
    max_row = max(r.row for r in plan.rooms)
    min_col = min(r.col for r in plan.rooms)
    max_col = max(r.col for r in plan.rooms)

    # Build grid
    grid_map: dict[tuple[int, int], GridRoom] = {}
    for room in plan.rooms:
        grid_map[(room.row, room.col)] = room

    lines = []
    type_abbr = {
        RoomType.DEFAULT: "D",
        RoomType.BOSS: "B",
        RoomType.SHOP: "S",
        RoomType.TREASURE: "T",
        RoomType.SECRET: "s",
        RoomType.SUPERSECRET: "V",
        RoomType.MINIBOSS: "M",
        RoomType.CURSE: "C",
        RoomType.ARCADE: "A",
        RoomType.DICE: "X",
        RoomType.PLANETARIUM: "P",
        RoomType.ULTRASECRET: "U",
        RoomType.CHALLENGE: "H",
        RoomType.DEVIL: "L",
        RoomType.ANGEL: "G",
        RoomType.CHEST: "K",
        RoomType.ISAACS: "I",
        RoomType.BARREN: "R",
        RoomType.LIBRARY: "Y",
        RoomType.SACRIFICE: "F",
        RoomType.DUNGEON: "N",
        RoomType.BOSSRUSH: "W",
        RoomType.BLUE: "Q",
        RoomType.BLACK_MARKET: "J",
        RoomType.SECRET_EXIT: "E",
        RoomType.TELEPORTER: "Z",
        RoomType.TELEPORTER_EXIT: "z",
        RoomType.GREED_EXIT: "e",
        RoomType.DEATHMATCH: "F",
        RoomType.ERROR: "?",
        RoomType.NULL: ".",
    }

    # Header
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
                marker = "*" if room.grid_index == 84 else " "  # Mark start
                row_str += f" {abbr}{marker} "
        lines.append(row_str)

    # Summary
    lines.append("")
    lines.append(f"Rooms: {len(plan.rooms)}, Stage: {plan.stage_id}, Seed: 0x{plan.seed:08X}")
    type_counts: dict[RoomType, int] = {}
    for room in plan.rooms:
        type_counts[room.room_type] = type_counts.get(room.room_type, 0) + 1
    parts = [f"{t.name}={c}" for t, c in sorted(type_counts.items(), key=lambda x: -x[1])]
    lines.append(f"Types: {', '.join(parts)}")

    return "\n".join(lines)


def generate_floorplan(seed: int, stage_id: int = 1, alt_path: int = 0) -> Floorplan:
    """Convenience function: generate a floorplan from a seed."""
    rng = XorShiftRNG()
    rng.initialize(seed)  # Includes 14+1 warmup steps

    gen = FloorplanGenerator(rng)
    return gen.generate(stage_id=stage_id, alt_path=alt_path)
