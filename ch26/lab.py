# 독립 실습: Vertex Cover 완전 탐색

e = [(0, 1), (1, 2), (2, 3)]
best = 4
for m in range(16):
    if all((m & 1 << u or m & 1 << v for (u, v) in e)):
        best = min(best, bin(m).count('1'))
assert best == 2
print(best)
