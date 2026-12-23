/* qsort_rand.c (일부) */
void quick(int a[], int lo, int hi, int rnd) {
    if (lo >= hi) return;
    if (rnd) {                /* random pivot */
        int r = lo + rand_below(hi - lo + 1);
        swap(&a[r], &a[hi]);  /* to the end */
    }
    int m = partition(a, lo, hi);
    quick(a, lo, m - 1, rnd);
    quick(a, m + 1, hi, rnd);
}
