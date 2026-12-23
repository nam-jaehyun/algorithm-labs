/* sa.c (일부) */
/* number of distinct substrings = n(n+1)/2 - sum of LCP */
long distinct_substrings(int n, const int *lcp) {
    long total = (long)n * (n + 1L) / 2;  /* 64-bit long */
    for (int r = 1; r < n; r++) total -= lcp[r];
    return total;
}
