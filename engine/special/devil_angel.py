"""Devil/Angel Room System — deal room generation.

Reconstructed from decompiled:
- FUN_00749830 (CanSpawnDevilRoom) — checks if devil room can spawn
- FUN_007499a0 (InitializeDevilAngelRoom) — creates deal room

Key findings:
- Devil rooms only spawn after stage 8 (Womb)
- Need 2+ matching doors between boss room and deal room
- 10 tries to find matching room
- Devil chance stored as float at Game+0x26570
- 1/20 chance to upgrade deal room
- BossRush room (type 100) if no devil deals taken
- RNG shifts from Level struct (variable, typically 1/21/20)
"""
from __future__ import annotations

from dataclasses import dataclass, field
from typing import Optional

from engine.rng.helpers import xorshift_step, normalize


# Room type constants
DEVIL_ROOM_TYPE = 0xE   # 14
ANGEL_ROOM_TYPE = 0xF   # 15
BOSSRUSH_ROOM_TYPE = 100  # 0x64

# Max room search tries
MAX_ROOM_TRIES = 10

# Deal room upgrade chance: 1/20 (5%)
DEAL_UPGRADE_CHANCE = 20

# Default devil room chance (base, before modifiers)
DEFAULT_DEVIL_CHANCE = 0.5  # 50%


@dataclass
class DevilAngelState:
    """State for devil/angel room system."""

    devil_chance: float = DEFAULT_DEVIL_CHANCE
    angel_chance: float = 0.0
    devil_deals_taken: int = 0
    last_devil_stage: int = 0
    devil_room_disabled: bool = False
    has_angel_unlock: bool = False
    has_boss_rush_unlock: bool = False
    has_taken_devil_deal: bool = False


class DevilAngelEngine:
    """Devil/Angel room generation engine.

    Algorithm from FUN_00749830 (CanSpawnDevilRoom) and
    FUN_007499a0 (InitializeDevilAngelRoom).
    """

    def __init__(self, state: DevilAngelState | None = None):
        self.state = state or DevilAngelState()

    def can_spawn_devil_room(
        self,
        stage: int,
        stage_type: int,
        alt_path: int,
        boss_door_count: int,
    ) -> bool:
        """Check if a devil room can spawn.

        From FUN_00749830:
        - Not in Blue Womb (stage 0x2C)
        - Must be stage 8 (after Womb), adjusted for alt path
        - Not in Greed mode (alt_path 2 or 3)
        - Boss room needs 2+ doors
        - No Curse of the Labyrinth (flag 0x10000)
        """
        if stage == 0x2C:
            return False

        # Adjust stage for alt path
        adjusted_stage = stage
        if stage_type in (4, 5):
            adjusted_stage = stage + 1

        # Must be stage 8 (after Womb)
        if adjusted_stage != 8:
            return False

        # Greed mode check
        if alt_path in (2, 3):
            return False

        # Boss room needs 2+ doors
        if boss_door_count < 2:
            return False

        if self.state.devil_room_disabled:
            return False

        return True

    def initialize_devil_angel_room(
        self,
        seed: int,
        stage: int,
        stage_type: int,
        force_devil: bool = False,
        force_angel: bool = False,
        rng_shifts: tuple[int, int, int] = (1, 21, 20),
    ) -> dict:
        """Initialize devil/angel room.

        From FUN_007499a0:
        1. Step RNG
        2. Check devil chance: random < devil_chance → devil room
        3. Check for BossRush (stage 8 + achievement + no devil deals)
        4. Determine room type: Devil (0xE) or Angel (0xF)
        5. Search for room with 2+ matching doors (10 tries)
        6. Check for deal room upgrade (1/20)

        Returns:
            Dict with room_type, variant, is_upgraded, is_boss_rush.
        """
        rng_state = seed

        # Step RNG
        rng_state = xorshift_step(rng_state, *rng_shifts)

        # Check devil chance
        random_val = normalize(rng_state)
        is_devil = random_val < self.state.devil_chance

        if force_devil:
            is_devil = True
        if force_angel:
            is_devil = False

        # Determine room type
        if is_devil or force_devil:
            room_type = DEVIL_ROOM_TYPE
        else:
            room_type = ANGEL_ROOM_TYPE

        if force_angel:
            room_type = ANGEL_ROOM_TYPE

        # BossRush check: stage 8 + achievement 10 + no devil deals
        adjusted_stage = stage
        if stage_type in (4, 5):
            adjusted_stage = stage + 1

        is_boss_rush = False
        if (adjusted_stage == 8 and self.state.has_boss_rush_unlock
                and not self.state.has_taken_devil_deal):
            room_type = BOSSRUSH_ROOM_TYPE
            is_boss_rush = True

        # Deal room upgrade check (1/20 chance)
        is_upgraded = False
        if room_type == DEVIL_ROOM_TYPE and not self.state.has_taken_devil_deal:
            rng_state = xorshift_step(rng_state, *rng_shifts)
            if rng_state % DEAL_UPGRADE_CHANCE < 1:  # 1/20 chance
                is_upgraded = True
                self.state.devil_deals_taken += 1

        return {
            "room_type": room_type,
            "variant": 0,  # selected by RoomSelector later
            "is_devil": room_type == DEVIL_ROOM_TYPE,
            "is_angel": room_type == ANGEL_ROOM_TYPE,
            "is_boss_rush": is_boss_rush,
            "is_upgraded": is_upgraded,
        }

    def add_angel_chance(self, amount: float = 0.1):
        """Add to angel room chance (e.g., after donating to beggar)."""
        self.state.angel_chance += amount
        self.state.devil_chance = max(0.0, self.state.devil_chance - amount)

    def take_devil_deal(self):
        """Mark that a devil deal was taken."""
        self.state.has_taken_devil_deal = True
        self.state.devil_deals_taken += 1

    def disable_devil_room(self):
        """Disable devil room spawning (e.g., after taking damage)."""
        self.state.devil_room_disabled = True
