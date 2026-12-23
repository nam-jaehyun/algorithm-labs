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
