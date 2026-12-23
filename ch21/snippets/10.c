/* sa.c (일부) */
/* longest repeated substring = largest LCP value */
int longest_repeat(int n, const int *lcp, int *at) {
    int best = 0;
    for (int r = 1; r < n; r++)
        if (lcp[r] > best) { best = lcp[r]; *at = r; }
    return best;
}
