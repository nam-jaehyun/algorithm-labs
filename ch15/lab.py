# 독립 실습: Dijkstra 최단 경로

import heapq
g = [[(1, 2), (2, 5)], [(2, 1), (3, 5)], [(3, 2)], []]
d = [0, 999, 999, 999]
q = [(0, 0)]
while q:
    (du, u) = heapq.heappop(q)
    if du != d[u]:
        continue
    for (v, w) in g[u]:
        if du + w < d[v]:
            d[v] = du + w
            heapq.heappush(q, (d[v], v))
assert d == [0, 2, 3, 5]
print(d)
