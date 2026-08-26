"""Поиск StageSeed в длинной xorshift-цепочке (3,23,25) от StartSeed."""
s0 = 0x90B1AD1D
s1 = 0x0375BB7B
s2 = 0x7771069B
s3 = 0x5D9F2666

def xs(x):
    x ^= (x >> 3) & 0xFFFFFFFF
    x ^= (x << 23) & 0xFFFFFFFF
    x ^= (x >> 25) & 0xFFFFFFFF
    return x & 0xFFFFFFFF

# Длинная цепочка
x = s0
found = {}
for i in range(100000):
    x = xs(x)
    if x == s1: found.setdefault('s1', []).append(i+1)
    if x == s2: found.setdefault('s2', []).append(i+1)
    if x == s3: found.setdefault('s3', []).append(i+1)

for k in ['s1', 's2', 's3']:
    if k in found:
        print(f"{k} найден на шагах {found[k][:10]}")
    else:
        print(f"{k} НЕ найден в 100K шагов")

# Проверим: s2 и s3 разделены 1 шагом (подтверждено). Проверим ещё раз.
x = s2
print()
print(f"xorshift(s2) = 0x{xs(s2):08X} (s3 = 0x{s3:08X})")

# А s1 -> ? посмотрим 10 шагов от s1
print()
print("Шаги от s1:")
x = s1
for i in range(10):
    x = xs(x)
    print(f"  {i+1}: 0x{x:08X}")