/* window.c (일부) */
long max_window_sum(const int a[], int n, int k, int *start)
{
    long sum = 0;
    for (int i = 0; i < k; i++) sum += a[i];
    long best = sum; *start = 0;
    for (int i = k; i < n; i++) {
        sum += (long)a[i] - a[i - k];  /* +a[i], -a[i-k] */
        if (sum > best) { best = sum; *start = i - k + 1; }
    }
    return best;
}
