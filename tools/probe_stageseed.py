"""Исследование деривации StageSeed и SpawnSeed из StartSeed."""
import sys
sys.path.insert(0, '.')

from engine.rng import XorShiftRNG

start_seed = 0x90B1AD1D
stage1_seed = 58047355   # 0x0375789B
stage2_seed = 2003895963 # 0x776F3D0B
stage3_seed = 1570711142 # 0x5D9D3126

print(f"StartSeed:  0x{start_seed:08X} ({start_seed})")
print(f"Stage1Seed: 0x{stage1_seed:08X} ({stage1_seed})")
print(f"Stage2Seed: 0x{stage2_seed:08X} ({stage2_seed})")
print(f"Stage3Seed: 0x{stage3_seed:08X} ({stage3_seed})")
print()

# Гипотеза 1: StageSeed = xorshift(start_seed) с дефолтными сдвигами 3/23/25
rng = XorShiftRNG()
rng.initialize(start_seed)
vals = []
for i in range(30):
    vals.append(rng.step())

print("=== xorshift(3,23,25) от StartSeed, первые 30 шагов ===")
for i, v in enumerate(vals):
    match = ""
    if v == stage1_seed: match += " <-- STAGE1!"
    if v == stage2_seed: match += " <-- STAGE2!"
    if v == stage3_seed: match += " <-- STAGE3!"
    if match:
        print(f"  step {i:2d}: 0x{v:08X} ({v}){match}")

# Гипотеза 2: может быть инициализация с другими сдвигами
# Из декомпиляции: CurseRNG использует 5/7/3, ItemPool 1/11/6, etc.
print()
print("=== Перебор сдвигов для StageSeed(1) ===")
for sa in range(1, 32):
    for sb in range(1, 32):
        for sc in range(1, 32):
            x = start_seed
            # xorshift с этими сдвигами
            x ^= (x >> sa) & 0xFFFFFFFF
            x ^= (x << sb) & 0xFFFFFFFF
            x ^= (x >> sc) & 0xFFFFFFFF
            x &= 0xFFFFFFFF
            if x == stage1_seed:
                print(f"  ONE STEP: shifts ({sa},{sb},{sc}) -> Stage1!")

# Гипотеза 3: StageSeed = initialize(start_seed) + N шагов
# initialize делает 14 warmup + 1 = 15 шагов, потом step() возвращает значения
# Может быть Stage1 = step() после initialize, а Stage2 = ещё шаги
print()
print("=== Проверка: initialize(start) затем ищем stage seeds ===")
# Уже сделано выше, но проверим с разными сдвигами инициализации
# FUN_009eb880 устанавливает сдвиги 3/23/25. Но Level init может использовать другие.

# Гипотеза 4: StageSeed получен черезFUN_009eb880 (initialize) на Level объекте
# с другим начальным значением. Может быть level_seed = start_seed, а stage_seed
# получается из level_rng после инициализации.
# В decomp_levelgen_caller.c строка 57: uVar6 = param_1[0x60b5] — это Level RNG state
# Затем строка 66-69: xorshift с сдвигами из param_1[0x60b6..0x60b8]
# И строка 70: iVar7 = (int)(local_428 * 10) / 3 + 5 + (uVar6 & 1)
# где local_428 = *param_1 = stage number

# Проверим: если Level RNG инициализирован как XorShiftRNG(start_seed) с 3/23/25,
# то первый step после warmup = ?
print(f"После initialize({start_seed}):")
rng = XorShiftRNG()
rng.initialize(start_seed)
print(f"  seed после warmup = 0x{rng.seed:08X} ({rng.seed})")
print(f"  stage1? {rng.seed == stage1_seed}")
print(f"  last_value = 0x{rng.last_value:08X}")
print()

# Может быть Level RNG инициализируется не от start_seed напрямую, а от чего-то производного
# Проверим: может stage_seed = initialize(start_seed) и потом seed (после warmup) = stage1?
# Уже проверено - нет.

# Гипотеза 5: stage seeds хранятся в таблице (pre-computed)
# GetStageSeed(Stage) может просто возвращать значение из массива,
# заполненного при старте забега.
# Попробуем найти закономерность между stage seeds:
print("=== Закономерности между stage seeds ===")
print(f"  stage1 ^ stage2 = 0x{stage1_seed ^ stage2_seed:08X}")
print(f"  stage2 ^ stage3 = 0x{stage2_seed ^ stage3_seed:08X}")
print(f"  stage1 + stage2 = 0x{(stage1_seed + stage2_seed) & 0xFFFFFFFF:08X}")

# Гипотеза 6: каждый stage seed = xorshift(previous stage seed)
for sa in range(1, 32):
    for sb in range(1, 32):
        for sc in range(1, 32):
            x = stage1_seed
            x ^= (x >> sa) & 0xFFFFFFFF
            x ^= (x << sb) & 0xFFFFFFFF
            x ^= (x >> sc) & 0xFFFFFFFF
            x &= 0xFFFFFFFF
            if x == stage2_seed:
                print(f"  stage1->stage2 one step: shifts ({sa},{sb},{sc})")

# Тоже для initialize: может быть initialize(stage1) -> seed = stage2?
print()
print("=== initialize(stage1) -> проверка ===")
rng2 = XorShiftRNG()
rng2.initialize(stage1_seed)
print(f"  initialize(0x{stage1_seed:08X}) -> seed=0x{rng2.seed:08X}")
print(f"  == stage2? {rng2.seed == stage2_seed}")
# Попробуем несколько шагов
for i in range(5):
    v = rng2.step()
    if v == stage2_seed:
        print(f"  step {i+1} == stage2!")
    if v == stage3_seed:
        print(f"  step {i+1} == stage3!")
