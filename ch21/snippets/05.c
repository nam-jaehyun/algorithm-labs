/* sa.c (일부) */
int *build_sa(const char *s, int n) {
    int *sa = malloc(sizeof(int) * n);
    rk = malloc(sizeof(int) * n);
    tmp = malloc(sizeof(int) * n);
    if (!sa || !rk || !tmp) { free(sa); free(rk); free(tmp); return NULL; }
    for (int i = 0; i < n; i++) { sa[i] = i; rk[i] = (unsigned char)s[i]; }
    for (K = 1, N = n; ; K *= 2) {
        sort_round(sa, n);                  /* now ordered by first 2K chars */
        if (rk[sa[n - 1]] == n - 1) break;  /* all ranks distinct: done */
    }
    free(rk); free(tmp);
    return sa;
}
