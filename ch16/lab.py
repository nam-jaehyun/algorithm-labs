# 독립 실습: Kruskal MST

e = [(1, 0, 1), (2, 1, 2), (3, 0, 2), (4, 2, 3)]
p = list(range(4))

def root(x):
    while p[x] != x:
        p[x] = p[p[x]]
        x = p[x]
    return x
cost = k = 0
for (w, u, v) in sorted(e):
    (a, b) = (root(u), root(v))
    if a != b:
        p[b] = a
        cost += w
        k += 1
assert (cost, k) == (7, 3)
print(cost)
