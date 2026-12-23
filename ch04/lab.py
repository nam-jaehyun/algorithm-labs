# 독립 실습: 재귀와 반복 Factorial

def fact(n):
    return 1 if n <= 1 else n * fact(n - 1)
x = 1
for i in range(2, 7):
    x *= i
assert x == fact(6) == 720
print(x)
