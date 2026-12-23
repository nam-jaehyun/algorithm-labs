/* bsearch.c */
int bsearch_rec(const int a[], int lo, int hi, int key) {
    if (lo > hi) return -1;              /* 기저: 빈 구간 */
    int mid = lo + (hi - lo) / 2;
    printf("lo=%d hi=%d a[%d]=%d\n", lo, hi, mid, a[mid]);
    if (a[mid] == key) return mid;       /* 기저: 찾음 */
    if (a[mid] < key)
        return bsearch_rec(a, mid + 1, hi, key);
    return bsearch_rec(a, lo, mid - 1, key);
}
