"""Перебор: сколько xorshift-шагов (3,23,25) нужно, чтобы получить s1 из s0? И другие трансформации."""
s0 = 0x90B1AD1D
s1 = 0x0375BB7B
s2 = 0x7771069B
s3 = 0x5D9F2666

def xs(x):
    x ^= (x >> 3) & 0xFFFFFFFF
    x ^= (x << 23) & 0xFFFFFFFF
    x ^= (x >> 25) & 0xFFFFFFFF
    return x & 0xFFFFFFFF

# 1. Сколько шагов до s1?
x = s0
for i in range(1, 1000000):
    x = xs(x)
    if x == s1:
        print(f"s1 = xs^{i}(s0) (3,23,25)")
        break
else:
    print("s1 не найден за 1M шагов")

# 2. Попробуем комбинации: start_seed + stage_number
print()
for stage in [1, 2, 3]:
    for mode in ['add', 'xor', 'mul']:
        if mode == 'add':
            base = (s0 + stage) & 0xFFFFFFFF
        elif mode == 'xor':
            base = s0 ^ stage
        else:
            base = (s0 * stage) & 0xFFFFFFFF
        x = base
        for i in range(1, 50):
            x = xs(x)
            if stage == 1 and x == s1:
                print(f"s1: {mode} stage затем xs^{i}")
            if stage == 2 and x == s2:
                print(f"s2: {mode} stage затем xs^{i}")
            if stage == 3 and x == s3:
                print(f"s3: {mode} stage затем xs^{i}")

# 3. Что если s1 = xs^n(s0 ^ some_const)? Переберём константу = известные значения
print()
print("=== Попробуем s1 = xs^n(s0 ^ const) ===")
consts = [0x0FEF7FFD, 0xDEADBEEF, 0xB055, 0xDEA1, 0x01010101, 0x1FEA7, 0xAA17414F, 0xFFFFFFFF]
for c in consts:
    x = s0 ^ c
    for i in range(1, 100):
        x = xs(x)
        if x == s1:
            print(f"s1: s0^{c:08X} затем xs^{i}")

# 4. Может быть s1 это не xorshift, а hash типа: (s0 >> 1) ^ (s0 << 21) ^ (s0 >> 20)?
# Это как в RoomSelector (weighted random)
r = s0
r = (r ^ (r >> 1)) & 0xFFFFFFFF
r = (r ^ (r << 21)) & 0xFFFFFFFF
r = (r ^ (r >> 20)) & 0xFFFFFFFF
print()
print(f"hash(roomselector)(s0) = 0x{r:08X} (s1=0x{s1:08X})")

# 5. Может быть это Squirrel/hash от (s0, stage)?
# Попробуем простой: s1 = s0 XOR (stage << 8)?
print()
for shift in range(0, 32):
    if (s0 ^ (1 << shift)) == s1:
        print(f"s1 = s0 ^ (1<<{shift})")
    if (s0 ^ (2 << shift)) == s1:
        print(f"s1 = s0 ^ (2<<{shift})")