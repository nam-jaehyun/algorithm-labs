# 독립 실습: 이분 그래프 최대 매칭

g = [[0, 1], [0], [1, 2]]
m = [-1] * 3

def augment(u, seen):
    for v in g[u]:
        if v in seen:
            continue
        seen.add(v)
        if m[v] < 0 or augment(m[v], seen):
            m[v] = u
            return True
    return False
n = sum((augment(u, set()) for u in range(3)))
assert n == 3
print(m)
