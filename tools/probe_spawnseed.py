"""Проверка: являются ли SpawnSeed из дампа последовательными xorshift-шагами."""
import sys
sys.path.insert(0, '.')

from engine.rng import XorShiftRNG

seed = 0x90B1AD1D
rng = XorShiftRNG()
rng.initialize(seed)

vals = []
for i in range(400):
    vals.append(rng.step())

spawn = {
    0: 0x93323B4B,   # idx89 Boss
    1: 0xD93F9019,   # idx75 SS
    2: 0xB1371D1F,   # idx100 Shop
    3: 0xBD5B08FE,   # idx46 Treasure
    4: 0xEF8B53F8,   # idx97 Sac
    5: 0x9B3A1B12,   # idx58 Secret
    6: 0xAAB7F477,   # idx111 Ultra
    7: 0x6311D44A,   # idx84 Start
    8: 0xA1F7721F,   # idx70 2x1
    9: 0x0CD0BAC7,   # idx85
    10: 0x8075048A,  # idx86
    11: 0xE37511DB,  # idx87
    12: 0xA6485129,  # idx59 LTR
    13: 0x8F83E51A,  # idx88
}

for li, ss in spawn.items():
    found = [i for i, v in enumerate(vals) if v == ss]
    if found:
        print(f"list {li:2d} spawn=0x{ss:08X}: найдено на шагах {found[:5]}")
    else:
        print(f"list {li:2d} spawn=0x{ss:08X}: НЕТ в первых 400 шагах")

# Проверка: может быть Level seed не равен start seed, а является его производным?
# Переберём xorshift от seed: возможно level_rng_state = seed после K шагов
# и SpawnSeed = шаги этого rng. Проверим все сдвиги: если spawn[0] встречается
# в последовательности от seed, то level_rng = (seed, K).
print()
print("Проверка сдвигов: для каждого сдвига K от seed, где spawn[0]=step(K),")
print("проверим, идут ли остальные SpawnSeed подряд.")
for K in range(400):
    if vals[K] == spawn[0]:
        # Проверим, что spawn[1] = vals[K+?]
        # Если дамп содержит SpawnSeed'ы не подряд, пробуем шаг между ними
        print(f"  spawn[0] на шаге {K}")