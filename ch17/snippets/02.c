/* flow.c (반복) */
static int max_flow(int s, int t, finder find) {
    int parent[N], total = 0;
    for (;;) {
        int seen[N] = {0};
        if (!find(s, t, parent, seen))
            return total;  /* no augmenting path */
        int b = augment(s, t, parent);
        total += b;
        report(s, t, parent, b, total);
    }
}
