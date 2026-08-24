"""Card/Rune Selection Engine — GetCard algorithm.

Reconstructed from decompiled FUN_00734180.
Cards are split into 4 pools by CardType, then one pool is selected randomly.

Key findings:
- CardType 0 = normal playing cards
- CardType 1 = tarot cards (Major Arcana)
- CardType 2 = runes
- CardType 3 = special cards
- Card 0x37 (55) is excluded from selection
- Coop check: if players >= 2, card must be available for coop
"""
from __future__ import annotations

from dataclasses import dataclass, field
from enum import IntEnum
from typing import Optional

from engine.rng.helpers import xorshift_step, normalize


class CardType(IntEnum):
    NORMAL = 0    # Playing cards (Ace of Clubs, etc.)
    TAROT = 1     # Major Arcana (The Fool, The Magician, etc.)
    RUNE = 2      # Runes (Hagalaz, Jera, etc.)
    SPECIAL = 3   # Special cards (?Card, Get Out of Jail, etc.)


# Card excluded from selection
EXCLUDED_CARD = 0x37  # 55

# RNG shifts for card selection (uses standard shifts)
CARD_SHIFTS = (3, 23, 25)


@dataclass
class CardEntry:
    """A card in the card pool."""

    card_id: int
    card_type: CardType
    unlocked: bool = True
    greed_mode_allowed: bool = True


class CardEngine:
    """Card/rune selection engine matching game's GetCard.

    Algorithm from FUN_00734180:
    1. Build 4 separate pools by CardType
    2. Filter by: unlocked, not excluded (0x37), coop-available
    3. Select a pool based on allow flags
    4. Pick random card from selected pool
    """

    def __init__(self, cards: list[CardEntry] | None = None):
        self._all_cards = cards or []
        self._pools: dict[CardType, list[CardEntry]] = {
            CardType.NORMAL: [],
            CardType.TAROT: [],
            CardType.RUNE: [],
            CardType.SPECIAL: [],
        }
        self._build_pools()

    def _build_pools(self):
        """Build the 4 card type pools."""
        for card in self._all_cards:
            if card.card_id == EXCLUDED_CARD:
                continue
            if not card.unlocked:
                continue
            self._pools[card.card_type].append(card)

    def get_card(
        self,
        seed: int,
        allow_tarot: bool = True,
        allow_runes: bool = True,
        allow_special: bool = True,
        allow_normal: bool = True,
        num_players: int = 1,
    ) -> int:
        """Select a card from the available pools.

        Args:
            seed: RNG seed
            allow_tarot: include tarot cards
            allow_runes: include runes
            allow_special: include special cards
            allow_normal: include normal playing cards
            num_players: number of players (for coop filtering)

        Returns:
            Card ID.
        """
        # Build available pools based on allow flags
        available_pools: list[list[CardEntry]] = []

        if allow_normal:
            available_pools.append(self._pools[CardType.NORMAL])
        if allow_tarot:
            available_pools.append(self._pools[CardType.TAROT])
        if allow_runes:
            available_pools.append(self._pools[CardType.RUNE])
        if allow_special:
            available_pools.append(self._pools[CardType.SPECIAL])

        # Filter for coop
        if num_players >= 2:
            filtered_pools = []
            for pool in available_pools:
                filtered_pools.append([c for c in pool if c.greed_mode_allowed])
            available_pools = filtered_pools

        # Flatten and filter non-empty pools
        non_empty = [p for p in available_pools if p]
        if not non_empty:
            return 0

        # Select pool randomly
        rng_state = seed
        rng_state = xorshift_step(rng_state, *CARD_SHIFTS)
        pool_idx = rng_state % len(non_empty)
        selected_pool = non_empty[pool_idx]

        if not selected_pool:
            return 0

        # Select card from pool
        rng_state = xorshift_step(rng_state, *CARD_SHIFTS)
        card_idx = rng_state % len(selected_pool)
        return selected_pool[card_idx].card_id

    def _init_default_cards(self):
        """Initialize with default cards."""
        # Tarot cards (1-22)
        for i in range(1, 23):
            self._all_cards.append(CardEntry(card_id=i, card_type=CardType.TAROT))

        # Playing cards (40-54)
        for i in range(40, 55):
            self._all_cards.append(CardEntry(card_id=i, card_type=CardType.NORMAL))

        # Special cards (56-64)
        for i in range(56, 65):
            self._all_cards.append(CardEntry(card_id=i, card_type=CardType.SPECIAL))

        # Runes (80-96)
        for i in range(80, 97):
            self._all_cards.append(CardEntry(card_id=i, card_type=CardType.RUNE))

        self._build_pools()
