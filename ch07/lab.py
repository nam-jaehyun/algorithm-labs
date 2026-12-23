# 독립 실습: Counting Sort

a = [2, 1, 3, 2, 0, 1]
c = [0] * 4
for x in a:
    c[x] += 1
out = [k for (k, n) in enumerate(c) for _ in range(n)]
assert out == sorted(a)
print(out)
