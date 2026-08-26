"""Гипотеза: Level RNG = XorShiftRNG(StartSeed), StageSeed = seed после инициализации."""
import sys
sys.path.insert(0, '.')

from engine.rng import XorShiftRNG

s0 = 0x90B1AD1D
s1 = 0x0375BB7B
s2 = 0x7771069B
s3 = 0x5D9F2666

# Level RNG инициализирован от StartSeed, сдвиги 3/23/25
rng = XorShiftRNG()
rng.initialize(s0)

print(f"initialize(0x{s0:08X})")
print(f"  после warmup seed = 0x{rng.seed:08X}")
print(f"  == Stage1(0x{s1:08X})? {rng.seed == s1}")
print()

# А что если первый step после initialize даёт Stage1?
print("Шаги Level RNG после initialize:")
for i in range(10):
    v = rng.step()
    tag = ""
    if v == s1: tag = " <-- Stage1"
    if v == s2: tag = " <-- Stage2"
    if v == s3: tag = " <-- Stage3"
    print(f"  step {i+1}: 0x{v:08X}{tag}")

# Проверим и другую гипотезу: GetStageSeed(i) = xorshift из цепочки от StartSeed
# с инициализацией, где Stage1 = seed ПОСЛЕ warmup (не шаг step)
# Мы видим: initialize даёт seed=0x06F44182. Если затем Step1 -> ...
# Но выше мы видели: s2->s3 = один xorshift. Значит StageSeed(2) -> StageSeed(3) = 1 шаг.
# Если Level RNG: после initialize() seed = S1, то step() даёт S2, ещё step() -> S3.
# Тогда s1->s2 тоже должен быть один xorshift. Проверим.

for sa in range(1, 32):
    for sb in range(1, 32):
        for sc in range(1, 32):
            x = s1
            x ^= (x >> sa) & 0xFFFFFFFF
            x ^= (x << sb) & 0xFFFFFFFF
            x ^= (x >> sc) & 0xFFFFFFFF
            x &= 0xFFFFFFFF
            if x == s2:
                print(f"s1->s2 one step shifts ({sa},{sb},{sc})")

# Но выше мы нашли только s2->s3 = один xorshift(3,23,25). s1->s2 нет!
# Значит GetStageSeed(1) НЕ равен seed после warmup.
# Возможно GetStageSeed(i) = seed RNG ПОСЛЕ нескольких шагов.
# Или это другая последовательность.

print()
print("=== Проверка: GetStageSeed = шаги Level RNG от initialize ===")
rng = XorShiftRNG()
rng.initialize(s0)
for i in range(50):
    v = rng.step()
    if v == s1:
        print(f"Stage1 найден на шаге {i+1} от initialize")
    if v == s2:
        print(f"Stage2 найден на шаге {i+1} от initialize")
    if v == s3:
        print(f"Stage3 найден на шаге {i+1} от initialize")