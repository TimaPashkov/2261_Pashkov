# Решения: Практикум Python, часть 3

## 01 — Первый класс

Классов нужно минимум `ceil(n / 25)`, иначе кто-то не поместится. Чтобы ученики распределились почти поровну, в самом маленьком классе будет `n // classes` человек.

```python
n = int(input())
classes = (n + 24) // 25
smallest = n // classes
print(classes, smallest)
```

## 02 — Двоичная запись

Переводим `p/q` в двоичную дробь делением «в столбик»: на каждом шаге удваиваем остаток; если он стал не меньше `q` — цифра 1 и вычитаем `q`, иначе цифра 0. Делаем так `n` раз. Цифры не округляются, а просто отбрасываются после `n`-го разряда. Вывод: `0.` и цифры.

```python
t = int(input())
for i in range(t):
    n = int(input())
    p, q = map(int, input().split())
    digits = ""
    r = p
    for j in range(n):
        r = r * 2
        if r >= q:
            digits = digits + "1"
            r = r - q
        else:
            digits = digits + "0"
    print("0." + digits)
```

## 03 — Сравнение

Складываем дроби «крест-накрест»: `a/b + c/d = (a*d + c*b) / (b*d)`. Так делаем для левой и правой суммы, потом сравниваем две дроби тоже крест-накрест (знаменатели положительные, поэтому знак неравенства не меняется). В Python целые числа могут быть любого размера, поэтому переполнения не боимся.

```python
t = int(input())
answers = []
for i in range(t):
    a, b, c, d, e, f, g, h = map(int, input().split())
    left_num = a * d + c * b
    left_den = b * d
    right_num = e * h + g * f
    right_den = f * h
    x = left_num * right_den
    y = right_num * left_den
    if x < y:
        answers.append(-1)
    elif x > y:
        answers.append(1)
    else:
        answers.append(0)
print(*answers)
```

## 04 — Универсальный префиксный код

Для каждого числа `x`: `bx` — двоичная запись, `y` — её длина, `by` — двоичная запись `y`, `z` — длина `by`. Код = `(z-1)` нулей + `by` + `bx` без первой цифры. Коды всех чисел склеиваем в одну строку.

```python
n = int(input())
numbers = input().split()
result = ""
for s in numbers:
    x = int(s)
    bx = bin(x)[2:]
    y = len(bx)
    by = bin(y)[2:]
    z = len(by)
    result = result + "0" * (z - 1) + by + bx[1:]
print(result)
```

## 05 — Декодирование универсального префиксного кода

Идём по строке. Считаем нули подряд — их `z-1`, значит дальше `z` бит — это число `y`. Затем читаем ещё `y-1` бит и дописываем в начало единицу (её мы отбрасывали при кодировании) — получаем `x`. Повторяем, пока строка не закончится.

```python
s = input().strip()
i = 0
result = []
while i < len(s):
    zeros = 0
    while s[i] == "0":
        zeros += 1
        i += 1
    z = zeros + 1
    y = int(s[i:i + z], 2)
    i += z
    x = "1" + s[i:i + y - 1]
    i += y - 1
    result.append(int(x, 2))
print(len(result))
print(*result)
```
