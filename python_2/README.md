# Решения: Практикум Python, часть 2

## 01 — Маршрутка

Маршрутка уезжает только полной (15 мест). `//` даёт число полных маршруток, умножаем на 15 — это уехавшие. `%` — остаток, они остаются.

```python
n = int(input())
uehali = n // 15 * 15
ostalis = n % 15
print(uehali, ostalis)
```

## 02 — Сумма половин

Читаем число как строку, режем пополам срезами, каждую половину переводим в `int` и складываем.

```python
s = input().strip()
half = len(s) // 2
print(int(s[:half]) + int(s[half:]))
```

## 03 — Жажда

Делим `n` на 3 и выводим с тремя знаками после точки (точность до миллилитра).

```python
n = int(input())
print(f"{n / 3:.3f}")
```

## 04 — Рубли и копейки

Переводим цену в копейки (округляем, чтобы не было ошибок float). Рубли — `// 100`, копейки — `% 100`.

```python
price = float(input())
all_kop = round(price * 100)
rub = all_kop // 100
kop = all_kop % 100
print(rub, "rub", kop, "kop")
```

## 05 — Отчёт

Всего нужно `n * m` листов, `k` уже есть. Докупить нужно `need` листов. Пачек надо столько, сколько получится при делении с округлением вверх: `(need + 199) // 200`. Умножаем на цену пачки.

```python
n, m, c, k = map(int, input().split())
need = n * m - k
if need < 0:
    need = 0
packs = (need + 199) // 200
print(packs * c)
```

## 06 — Подарки

Всего конфет `n * m`. Коробок нужно столько, сколько получится при делении на `k` с округлением вверх.

```python
n, m, k = map(int, input().split())
total = n * m
boxes = (total + k - 1) // k
print(boxes)
```

## 07 — Датчик пульса

Ударов в минуту: `n * 60 / t`. Округляем вверх через `math.ceil`. Сначала `round(..., 6)`, чтобы не ловить хвосты вида 120.0000000001.

```python
import math

n, t = input().split()
n = int(n)
t = float(t)
bpm = n * 60 / t
print(math.ceil(round(bpm, 6)))
```

## 08 — Точки на прямой

Первая целая точка внутри отрезка — `ceil(x)`, последняя — `floor(y)`. Количество целых чисел между ними (включая концы): `floor(y) - ceil(x) + 1`.

```python
import math

x, y = map(float, input().split())
print(math.floor(y) - math.ceil(x) + 1)
```

## 09 — Буквы и цифры

Идём по символам строки, если символ — цифра, прибавляем её к сумме. Нет цифр — сумма останется 0.

```python
s = input()
total = 0
for ch in s:
    if ch.isdigit():
        total += int(ch)
print(total)
```

## 10 — Скобки в зазеркалье

Отражение — это строка задом наперёд, где `(` заменяется на `)` и наоборот. Идём по символам и добавляем отражённый символ в начало результата.

```python
s = input().strip()
result = ""
for ch in s:
    if ch == "(":
        result = ")" + result
    else:
        result = "(" + result
print(result)
```

## 11 — Разворот слов

Разбиваем строку на слова `split()`, каждое слово разворачиваем срезом `[::-1]`, склеиваем через пробел.

```python
words = input().split()
result = []
for w in words:
    result.append(w[::-1])
print(" ".join(result))
```

## 12 — Минимальные делители

Для каждого числа перебираем `d` от 2 вверх, первое `d`, на которое число делится без остатка, и есть минимальный делитель (у простого числа это оно само).

```python
numbers = list(map(int, input().split()))
answer = []
for x in numbers:
    for d in range(2, x + 1):
        if x % d == 0:
            answer.append(d)
            break
print(*answer)
```

## 13 — Сумма делителей

Перебираем все `i` от 1 до `n - 1`, если `n` делится на `i` — прибавляем. Для `n` до 10⁶ это работает быстро.

```python
n = int(input())
total = 0
for i in range(1, n):
    if n % i == 0:
        total += i
print(total)
```

## 14 — Игра в пробке

Читаем `n`, потом `n` номеров. Если номер делится на 3 — Маше +2, иначе Даше +1. Выводим счёт через двоеточие.

```python
n = int(input())
masha = 0
dasha = 0
for i in range(n):
    num = int(input())
    if num % 3 == 0:
        masha += 2
    else:
        dasha += 1
print(str(masha) + ":" + str(dasha))
```

## 15 — Прибыль

Каждая работа даёт `стоимость - затраты`. Берём только те, где это больше нуля, и складываем.

```python
n = int(input())
profit = 0
for i in range(n):
    price, cost = map(int, input().split())
    if price > cost:
        profit += price - cost
print(profit)
```
