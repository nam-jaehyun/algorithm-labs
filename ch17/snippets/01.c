/* flow.c (잔여 용량과 증가) */
static int cap[N][N];  /* road capacity c(u, v) */
static int r[N][N];    /* residual c_f(u, v) */
static int augment(int s, int t, const int parent[]) {
    int b = INT_MAX;  /* c_f(p) */
    for (int v = t; v != s; v = parent[v])
        if (r[parent[v]][v] < b) b = r[parent[v]][v];
    for (int v = t; v != s; v = parent[v]) {
        r[parent[v]][v] -= b;  /* less room forward */
        r[v][parent[v]] += b;  /* can be cancelled */
    }
    return b;
}
