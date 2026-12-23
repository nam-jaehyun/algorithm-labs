/* tsp_approx.c (일부) */
static void nearest(int start, int t[])
{
    int seen[N] = {0};
    t[0] = start; seen[start] = 1;
    for (int i = 1; i < N; i++) {
        int u = t[i - 1], best = -1;
        for (int v = 0; v < N; v++)
            if (!seen[v] && (best < 0 || d[u][v] < d[u][best]))
                best = v;
        t[i] = best; seen[best] = 1;
    }
}
