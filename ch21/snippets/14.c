/* sa.c (일부) */
/* s = a + '#' + b, na = strlen(a): best neighbor pair from different strings */
int longest_common(int n, int na, const int *sa, const int *lcp, int *at) {
    int best = 0;
    for (int r = 1; r < n; r++) {
        int different = (sa[r - 1] < na) != (sa[r] < na);
        if (different && lcp[r] > best) { best = lcp[r]; *at = r; }
    }
    return best;
}
