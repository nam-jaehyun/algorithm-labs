/* pr.h (일부) */
static void push(Net *g, int u, int v) {
    int d = min(g->ex[u], cf(g, u, v));
    g->flow[u][v] += d;  g->flow[v][u] -= d;
    g->ex[u] -= d;       g->ex[v] += d;
}
static void relabel(Net *g, int u) {
    int m = INT_MAX;
    for (int v = 0; v < g->n; v++)
        if (cf(g, u, v) > 0 && g->h[v] < m) m = g->h[v];
    g->h[u] = m + 1;
}
