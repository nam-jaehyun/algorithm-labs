def bfs(r, s, t):
    parent, q = {s: None}, deque([s])
    while q and t not in parent:
        u = q.popleft()
        for v, c in r[u].items():
            if c > 0 and v not in parent:
                parent[v] = u
                q.append(v)
    return parent if t in parent else None
