/* flow.c (DFS) */
static int dfs(int u, int t, int parent[], int seen[]) {
    if (u == t) return 1;
    seen[u] = 1;
    for (int v = 0; v < N; v++)
        if (!seen[v] && r[u][v] > 0) {
            parent[v] = u;
            if (dfs(v, t, parent, seen)) return 1;
        }
    return 0;
}
