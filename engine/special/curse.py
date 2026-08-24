"""Curse System — curse bitmask and application.

Reconstructed from decompiled FUN_00744940.

Key findings:
- Curse bitmask values:
    0x1 = Darkness (minimap disabled)
    0x2 = Labyrinth (doubles room count, two bosses)
    0x4 = Lost (extra rooms)
    0x8 = Unknown (no health display)
    0x10 = Maze (rooms rearranged)
    0x20 = Blind (items hidden)
- Curse RNG shifts: >>5, <<7, >>3 (unique!)
- Boss entity filtering during curse application
- Labyrinth achievement (0x89) enables curse effects
"""
from __future__ import annotations

from dataclasses import dataclass, field
from enum import IntFlag
from typing import Optional

from engine.rng.helpers import xorshift_step, normalize


class Curse(IntFlag):
    NONE = 0
    DARKNESS = 0x1
    LABYRINTH = 0x2
    LOST = 0x4
    UNKNOWN = 0x8
    MAZE = 0x10
    BLIND = 0x20


# Curse RNG shifts (confirmed from decompilation)
CURSE_SHIFTS = (5, 7, 3)  # >>5, <<7, >>3

# Boss entity types excluded from curse effects
EXCLUDED_CURSE_BOSSES = {0x17C, 0x172, 0x154, 0x29, 0x186, 100, 0x96}


@dataclass
class CurseState:
    """State for curse system."""

    bitmask: int = 0
    curse_rng_seed: int = 0
    labyrinth_room_count: int = 0
    is_labyrinth: bool = False


class CurseEngine:
    """Curse system engine matching game's FUN_00744940.

    Algorithm:
    1. Clear curse mask bit 0x1000 (Curse of the Unknown)
    2. Reset curse state
    3. If Labyrinth achievement (0x89) enabled:
       - Apply curses to all boss rooms
       - Skip certain bosses (EXCLUDED_CURSE_BOSSES)
    4. Initialize curse RNG from level seed
    5. Apply curse based on stage
    """

    def __init__(self):
        self.state = CurseState()
        self._has_labyrinth_achievement = False

    def init_curses(
        self,
        level_seed: int,
        stage: int,
        stage_type: int = 0,
        rng_shifts: tuple[int, int, int] = CURSE_SHIFTS,
    ) -> int:
        """Initialize curses for a level.

        Args:
            level_seed: RNG seed from level
            stage: current stage ID
            stage_type: 0=normal, 4/5=alt
            rng_shifts: curse RNG shifts (default 5, 7, 3)

        Returns:
            Curse bitmask.
        """
        # Clear curse mask bit 0x1000 (Curse of the Unknown)
        self.state.bitmask &= ~0x1000

        # Reset curse state
        self.state.curse_rng_seed = 0
        self.state.is_labyrinth = False

        # Apply labyrinth achievement
        if self._has_labyrinth_achievement:
            self._apply_labyrinth_curses()

        # Initialize curse RNG from level seed
        # From decompilation: seed from stage table
        # Stage 4/5 → seed + 1 (alt stage)
        if stage_type in (4, 5):
            curse_seed = (level_seed + 1) & 0xFFFFFFFF
        else:
            curse_seed = level_seed

        # Step RNG
        curse_seed = xorshift_step(curse_seed, *rng_shifts)
        self.state.curse_rng_seed = curse_seed

        # Determine curse from RNG
        # From decompilation: curse = rng % 6 + 1
        # (but Labyrinth can be forced by stage)
        curse_id = (curse_seed % 6) + 1
        if stage == 0xD:  # Blue Womb never has Labyrinth
            if curse_id == Curse.LABYRINTH:
                curse_id = Curse.DARKNESS

        self.state.bitmask = curse_id
        self.state.is_labyrinth = curse_id == Curse.LABYRINTH
        if self.state.is_labyrinth:
            self.state.labyrinth_room_count = 2  # doubles room count

        return curse_id

    def _apply_labyrinth_curses(self):
        """Apply curse effects to all rooms.

        From decompilation: iterate rooms, for each boss entity
        (type 5), skip excluded bosses, apply curse effect.
        """
        # This is handled during room population
        pass

    def set_labyrinth_achievement(self, has: bool):
        self._has_labyrinth_achievement = has

    def get_curse_name(self, curse_id: int) -> str:
        """Get curse display name."""
        names = {
            Curse.DARKNESS: "Curse of Darkness!",
            Curse.LABYRINTH: "Curse of the Labyrinth!",
            Curse.LOST: "Curse of the Lost!",
            Curse.UNKNOWN: "Curse of the Unknown",
            Curse.MAZE: "Curse of Maze",
            Curse.BLIND: "Curse of Blind",
            Curse.DARKNESS | Curse.LABYRINTH: "Curse of Darkness + Labyrinth!",
        }
        # Try exact match first, then single-bit match
        if curse_id in names:
            return names[curse_id]
        for bit in [1, 2, 4, 8, 0x10, 0x20]:
            if curse_id == bit:
                return names.get(Curse(bit), f"Curse 0x{curse_id:X}")
        return f"Curse 0x{curse_id:X}"

    @staticmethod
    def can_stage_have_labyrinth(stage: int) -> bool:
        """Check if stage can have Curse of Labyrinth.

        From decompilation: Blue Womb (stage 0xD) cannot.
        """
        return stage != 0xD
