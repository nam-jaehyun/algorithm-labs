# 독립 실습: BFS 최단 거리

from collections import deque
g = [[1, 2], [0, 3], [0, 3], [1, 2]]
d = [0, -1, -1, -1]
q = deque([0])
while q:
    u = q.popleft()
    for v in g[u]:
        if d[v] < 0:
            d[v] = d[u] + 1
            q.append(v)
assert d == [0, 1, 1, 2]
print(d)
