/* sa.c (일부) */
static int *rk, *tmp, N, K;       /* qsort has no context argument */

/* rank of the next K chars, -1 if past the end */
static int second(int i) { return i + K < N ? rk[i + K] : -1; }
static int cmp_pair(const void *a, const void *b) {
    int i = *(const int *)a, j = *(const int *)b;
    if (rk[i] != rk[j]) return rk[i] < rk[j] ? -1 : 1;
    int x = second(i), y = second(j);
    return (x > y) - (x < y);
}
