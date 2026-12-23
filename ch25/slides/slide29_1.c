int max_overlap_diff(const int s[], const int e[], int n, int T)
{
    int *d = calloc((size_t)T + 1, sizeof *d);
    if (d == NULL) return -1;
    for (int i = 0; i < n; i++) { d[s[i]]++; d[e[i]]--; }
    int cur = 0, best = 0;
    for (int t = 0; t <= T; t++) {
        cur += d[t];
        if (cur > best) best = cur;
    }
    free(d);
    return best;
}
