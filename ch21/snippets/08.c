/* sa.c (일부) */
int *build_lcp(const char *s, int n, const int *sa) {
    int *rank = malloc(sizeof(int) * n), *lcp = calloc(n, sizeof(int));
    if (!rank || !lcp) { free(rank); free(lcp); return NULL; }
    for (int r = 0; r < n; r++) rank[sa[r]] = r;
    for (int i = 0, h = 0; i < n; i++) {        /* suffixes in text order */
        if (rank[i] == 0) { h = 0; continue; }
        int j = sa[rank[i] - 1];                 /* suffix just before i */
        while (i + h < n && j + h < n && s[i + h] == s[j + h]) h++;
        lcp[rank[i]] = h;
        if (h > 0) h--;                          /* suffix i+1 keeps >= h-1 */
    }
    free(rank); return lcp;
}
