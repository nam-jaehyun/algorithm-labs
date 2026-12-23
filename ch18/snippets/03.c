/* pr.h (일부) */
static void discharge(Net *g, int u, int s, int t) {
    while (g->ex[u] > 0) {
        int v = g->cur[u];
        if (v == g->n) {              /* no admissible edge */
            relabel(g, u);  g->cur[u] = 0;
        } else if (cf(g, u, v) > 0 && g->h[u] == g->h[v] + 1) {
            push(g, u, v);
            if (v != s && v != t && !g->inq[v]) enqueue(g, v);
        } else {
            g->cur[u]++;              /* next vertex */
        }
    }
}
