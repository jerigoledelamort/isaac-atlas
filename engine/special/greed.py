"""Greed Mode Wave System.

Reconstructed from decompiled FUN_00816910 (GreedWaveSpawn).

Key findings:
- Wave counts per stage (normal mode):
    Stage 1: 9 waves, Stage 2: 7, Stage 3: 5, Stage 4: 4, Stage 5+: 3
- Boss wave counts per stage:
    Stage 1: 8, Stage 2: 8, Stage 3: 7, Stage 4: 6, Stage 5+: 8
- Repentance reduces boss waves by 1
- Entity count: 25 (repentance) or 28 (vanilla) for boss waves
- Normal wave entity count: 15
"""
from __future__ import annotations

from dataclasses import dataclass, field
from typing import Optional


# Wave counts per stage (normal mode)
NORMAL_WAVE_COUNTS: dict[int, int] = {
    1: 9,
    2: 7,
    3: 5,
    4: 4,
    5: 3,  # stage 5+
}

# Boss wave counts per stage
BOSS_WAVE_COUNTS: dict[int, int] = {
    1: 8,
    2: 8,
    3: 7,
    4: 6,
    5: 8,  # stage 5+
}

# Entity counts
NORMAL_ENTITY_COUNT = 15    # 0xF
BOSS_ENTITY_COUNT_REPENTANCE = 25  # 0x19
BOSS_ENTITY_COUNT_VANILLA = 28     # 0x1C


@dataclass
class GreedWave:
    """Configuration for a single greed mode wave."""

    wave_number: int
    is_boss_wave: bool = False
    entity_count: int = NORMAL_ENTITY_COUNT
    room_variant: int = 0


class GreedEngine:
    """Greed mode wave configuration engine.

    Algorithm from FUN_00816910:
    1. Determine wave count based on stage and mode (normal vs boss)
    2. Adjust for Repentance DLC
    3. Configure entity count
    4. Select room variant for wave
    """

    def __init__(self, is_repentance: bool = True):
        self.is_repentance = is_repentance

    def get_wave_count(self, stage: int, is_boss_wave: bool = False) -> int:
        """Get wave count for a stage.

        Args:
            stage: stage ID (1-5+)
            is_boss_wave: True for boss waves, False for normal

        Returns:
            Number of waves.
        """
        # Normalize stage to 1-5
        s = min(stage, 5)

        if is_boss_wave:
            count = BOSS_WAVE_COUNTS.get(s, 8)
            if self.is_repentance:
                count -= 1  # Repentance reduces boss waves by 1
            return max(count, 1)
        else:
            return NORMAL_WAVE_COUNTS.get(s, 3)

    def get_entity_count(self, is_boss_wave: bool = False) -> int:
        """Get entity count for wave type."""
        if is_boss_wave:
            return BOSS_ENTITY_COUNT_REPENTANCE if self.is_repentance else BOSS_ENTITY_COUNT_VANILLA
        return NORMAL_ENTITY_COUNT

    def configure_wave(
        self,
        wave_number: int,
        stage: int,
        is_boss_wave: bool = False,
    ) -> GreedWave:
        """Configure a single greed mode wave.

        Args:
            wave_number: wave number (0-indexed)
            stage: current stage
            is_boss_wave: whether this is a boss wave

        Returns:
            GreedWave configuration.
        """
        return GreedWave(
            wave_number=wave_number,
            is_boss_wave=is_boss_wave,
            entity_count=self.get_entity_count(is_boss_wave),
            room_variant=0,  # selected by RoomSelector
        )

    def get_all_waves(self, stage: int) -> list[GreedWave]:
        """Get all wave configurations for a stage.

        Returns normal waves followed by boss waves.
        """
        waves = []
        normal_count = self.get_wave_count(stage, is_boss_wave=False)
        boss_count = self.get_wave_count(stage, is_boss_wave=True)

        for i in range(normal_count):
            waves.append(self.configure_wave(i, stage, is_boss_wave=False))

        for i in range(boss_count):
            waves.append(self.configure_wave(i, stage, is_boss_wave=True))

        return waves
