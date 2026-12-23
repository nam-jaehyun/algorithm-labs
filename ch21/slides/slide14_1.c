/* one round: sort by (rk[i], rk[i+K]), then equal pairs get equal ranks */
static void sort_round(int *sa, int n) {
    qsort(sa, n, sizeof(int), cmp_pair);
    tmp[sa[0]] = 0;
    for (int r = 1; r < n; r++)
        tmp[sa[r]] = tmp[sa[r - 1]] + (cmp_pair(&sa[r - 1], &sa[r]) < 0);
    memcpy(rk, tmp, sizeof(int) * n);
    if (trace) print_ranks();
}
