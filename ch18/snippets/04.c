/* pr.h (일부) */
static int max_flow(Net *g, int s, int t) {
    g->h[s] = g->n;                     /* h(s) = |V| */
    for (int v = 0; v < g->n; v++) {    /* fill edges out of s */
        int c = g->cap[s][v];
        g->flow[s][v] = c;  g->flow[v][s] = -c;
        g->ex[v] += c;  g->ex[s] -= c;
        if (c > 0 && v != t) enqueue(g, v);
    }
    while (g->qh != g->qt)              /* FIFO order */
        discharge(g, dequeue(g), s, t);
    return g->ex[t];
}
