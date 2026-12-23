/* sa.c (일부) */
/* first rank with prefix >= p (upper 0) or > p (upper 1) */
int bound(const char *s, const int *sa, int n,
          const char *p, int upper) {
    int lo = 0, hi = n, m = (int)strlen(p);
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        int c = strncmp(s + sa[mid], p, m);
        if (c < 0 || (upper && c == 0)) lo = mid + 1;
        else hi = mid;
    }
    return lo;
}
