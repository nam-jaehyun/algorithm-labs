# 독립 실습: 단일·이중 반복문의 연산 횟수

n = 8
s = p = 0
for i in range(n):
    s += 1
    for j in range(i + 1, n):
        p += 1
assert (s, p) == (8, 28)
print(s, p)
