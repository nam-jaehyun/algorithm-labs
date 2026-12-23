/* window.c (일부) */
int min_len_at_least(const int a[], int n, long s, int *start)
{
    long sum = 0;
    int best = n + 1, l = 0;  /* n + 1: not found yet */
    for (int r = 0; r < n; r++) {
        sum += a[r];  /* grow: take a[r] */
        while (l <= r && sum >= s) {  /* shrink while valid */
            if (r - l + 1 < best) { best = r - l + 1; *start = l; }
            sum -= a[l++];
        }
    }
    return best == n + 1 ? 0 : best;
}
