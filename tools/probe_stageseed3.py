"""Перебор: ищем RNG init(start) с какими-то сдвигами, где seed после warmup = Stage1,
а Stage2/Stage3 = последующие шаги."""
s0 = 0x90B1AD1D
s1 = 0x0375BB7B
s2 = 0x7771069B
s3 = 0x5D9F2666

def xs(x, sa, sb, sc):
    x ^= (x >> sa) & 0xFFFFFFFF
    x ^= (x << sb) & 0xFFFFFFFF
    x ^= (x >> sc) & 0xFFFFFFFF
    return x & 0xFFFFFFFF

found = 0
for sa in range(1, 32):
    for sb in range(1, 32):
        for sc in range(1, 32):
            # 15 шагов warmup (как FUN_009eb880)
            x = s0
            for _ in range(15):
                x = xs(x, sa, sb, sc)
            if x == s1:
                # проверим что дальше: step -> s2, step -> s3
                st1 = xs(x, sa, sb, sc)
                st2 = xs(st1, sa, sb, sc)
                ok = ""
                if st1 == s2 and st2 == s3:
                    ok = " FULL MATCH (s2,s3 подряд)"
                elif st1 == s2:
                    ok = " (s2 сразу после, но s3 нет: %08X)" % st2
                elif st2 == s2:
                    ok = " (s2 через 2 шага, s1->s2 нет)"
                print(f"init s1 match: shifts ({sa},{sb},{sc}){ok}")
                found += 1
                if found > 20:
                    break
        if found > 20:
            break
    if found > 20:
        break

print(f"Всего найдено: {found}")

# Также проверим: может warmup 14 шагов (не 15)?
print()
print("=== warmup 14 (buffer без last_value) ===")
found = 0
for sa in range(1, 32):
    for sb in range(1, 32):
        for sc in range(1, 32):
            x = s0
            for _ in range(14):
                x = xs(x, sa, sb, sc)
            if x == s1:
                st1 = xs(x, sa, sb, sc)
                st2 = xs(st1, sa, sb, sc)
                ok = ""
                if st1 == s2 and st2 == s3:
                    ok = " FULL MATCH"
                print(f"warmup14: shifts ({sa},{sb},{sc}){ok}")
                found += 1
        if found > 20:
            break
print(f"Всего: {found}")