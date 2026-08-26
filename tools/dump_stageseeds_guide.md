# Сбор полного дампа Stage Seeds

## Зачем

В движке GetStageSeed(stage) = buffer[stage] глобальной RNG (Game+0x1BB84).
buffer прогревается от StartSeed: buffer[i] = xs^(i+1)(StartSeed).

Но для seed `X7RP F2GK` (StartSeed = 0x90B1AD1D):
- GetStageSeed(2) = 0x7771069B = xs^3(StartSeed)  ✓
- GetStageSeed(3) = 0x5D9F2666 = xs^4(StartSeed)  ✓
- GetStageSeed(1) = 0x0375BB7B ≠ xs^2(StartSeed) = 0x23136BDB  ✗

Нужен полный срез buffer, чтобы понять, что происходит с buffer[1].

## Инструкция

1. Начни новый забег с сидом `X7RP F2GK` (или любым другим).
2. Как только окажешься на этаже 1 (Basement 1), НЕ двигаясь и НЕ делая ничего,
   открой консоль (~) и выполни:

```lua
local s=''
for i=0,13 do s=s..i..':'..Seeds:GetStageSeed(i)..' ' end
print(s)
```

Запиши вывод.

3. Выполни также:

```lua
print('Start='..Seeds:GetStartSeed())
```

4. Перейди на этаж 2 (Basement 2) и выполни п.2 снова. Запиши вывод и отметь,
   какие индексы изменились.

5. Перейди на этаж 3 и выполни п.2 снова.

## Формат ответа

Пришли три строки вида:

```
FLOOR1: 0:0x.. 1:0x.. 2:0x.. ... 13:0x..
FLOOR2: 0:0x.. 1:0x.. 2:0x.. ... 13:0x..
FLOOR3: 0:0x.. 1:0x.. 2:0x.. ... 13:0x..
```