# 독립 실습: Edmonds-Karp 최대 유량

r = [[0, 3, 2, 0], [0, 0, 1, 2], [0, 0, 0, 3], [0, 0, 0, 0]]
from collections import deque
f = 0
while True:
    p = [0, -1, -1, -1]
    q = deque([0])
    while q:
        u = q.popleft()
        for v in range(4):
            if p[v] < 0 and r[u][v] > 0:
                p[v] = u
                q.append(v)
    if p[3] < 0:
        break
    v = 3
    delta = 999
    while v:
        delta = min(delta, r[p[v]][v])
        v = p[v]
    v = 3
    while v:
        u = p[v]
        r[u][v] -= delta
        r[v][u] += delta
        v = u
    f += delta
assert f == 5
print(f)
