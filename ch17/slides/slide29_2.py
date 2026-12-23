def max_flow(r, s, t):
    total = 0
    while (parent := bfs(r, s, t)):
        path, v = [], t
        while v != s:
            path.append((parent[v], v))
            v = parent[v]
        b = min(r[u][v] for u, v in path)
        for u, v in path:
            r[u][v] -= b
            r[v][u] += b
        total += b
    return total
