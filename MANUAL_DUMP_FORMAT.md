# Manual dump format for Isaac Atlas verification

## How to collect data

1. Start run with seed (e.g., `BMR9 KSHY`)
2. Open console (~) and type: `debug 5`
3. Open map (Tab) to see room layout
4. Walk through each room and record:
   - Room position on map (approximate grid coords)
   - Room type (visible from icon: treasure, shop, boss, normal, secret, etc.)
   - STB file + variant shown at bottom (e.g., "01.basement.stb #1000")
   - Shape (1x1, 1x2, 2x1, 2x2, LR, etc.)

## Format

Save as: `run_<SEED>_manual.json`

```json
{
  "seed": "BMR9 KSHY",
  "method": "manual",
  "floors": [
    {
      "stage": 1,
      "curse": 0,
      "rooms": [
        {
          "idx": 84,
          "type": 1,
          "variant": 1000,
          "shape": 1,
          "stb": "01.basement.stb",
          "notes": "starting room"
        },
        {
          "idx": 85,
          "type": 2,
          "variant": 42,
          "shape": 1,
          "stb": "01.basement.stb",
          "notes": "treasure room"
        }
      ]
    }
  ]
}
```

## Room types (from engine/floorplan/generator.py)
- 1 = Normal
- 2 = Shop
- 3 = Error (skip)
- 4 = Treasure
- 5 = Boss
- 6 = MiniBoss
- 7 = Secret
- 8 = SuperSecret
- 9 = Arcade
- 10 = Curse
- 11 = Challenge
- 12 = Library
- 13 = Sacrifice
- 14 = Devil
- 15 = Angel
- 16 = Dungeon (Crawlspace)
- 17 = BossRush
- 18 = IsaacRoom
- 19 = BarrenRoom
- 20 = Chest
- 21 = Dice
- 22 = Black Market
- 23 = Greed Exit
- 24 = Planetarium
- 25 = Teleporter
- 26 = Teleporter Exit
- 27 = Secret Exit
- 28 = Blue (special)
- 29 = Ultra Secret

## Shape codes
- 1 = 1x1
- 2 = IH (1x0.5 horizontal)
- 3 = IV (0.5x1 vertical)
- 4 = 1x2
- 5 = IIV (0.5x2 vertical)
- 6 = 2x1
- 7 = IIH (2x0.5 horizontal)
- 8 = 2x2
- 9 = LTL (L-shape top-left)
- 10 = LTR (L-shape top-right)
- 11 = LBL (L-shape bottom-left)
- 12 = LBR (L-shape bottom-right)

## Grid index calculation

Grid is 13x13 (0-12 in each dimension).

```
idx = y * 13 + x
```

Example:
- Top-left corner: (0,0) = 0
- Center: (6,6) = 84
- Bottom-right: (12,12) = 168

Start room is usually at idx=84 (center).

## Minimal data needed for first test

Just collect:
1. Start room (idx=84, type=1)
2. Treasure room (type=4)
3. Shop (type=2)
4. Boss room (type=5)

Record their variants from `debug 5` and we can do first comparison!
