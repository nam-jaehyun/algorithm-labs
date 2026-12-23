/* flow.c (BFS) */
static int bfs(int s, int t, int parent[], int seen[]) {
    int queue[N], head = 0, tail = 0;
    queue[tail++] = s; seen[s] = 1;
    while (head < tail) {
        int u = queue[head++];
        for (int v = 0; v < N; v++)
            if (!seen[v] && r[u][v] > 0) {
                seen[v] = 1; parent[v] = u;
                queue[tail++] = v;
            }
    }
    return seen[t];
}
