/* sweep.c (일부) */
typedef struct { int t, d; } Event;  /* d: +1 start, -1 end */
static int cmp_event(const void *x, const void *y)
{
    const Event *a = x, *b = y;
    if (a->t != b->t) return (a->t > b->t) - (a->t < b->t);
    return a->d - b->d;  /* same time: end first */
}

int max_overlap(Event ev[], int m, int *when)
{
    qsort(ev, (size_t)m, sizeof ev[0], cmp_event);
    int cur = 0, best = 0;
    for (int i = 0; i < m; i++) {  /* sweep left to right */
        cur += ev[i].d;
        if (cur > best) { best = cur; *when = ev[i].t; }
    }
    return best;
}
