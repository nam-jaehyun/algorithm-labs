/* pr.h (일부) */
typedef struct {
    int n, **cap, **flow;     /* n x n matrices */
    int *h, *ex, *cur;        /* height, excess, next v */
    int *queue, qh, qt, *inq; /* FIFO queue */
} Net;
static int cf(const Net *g, int u, int v) {
    return g->cap[u][v] - g->flow[u][v];
}
