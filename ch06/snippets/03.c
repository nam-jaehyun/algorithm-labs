/* sorts6.c: msort, merge_sort */
static void msort(int a[], int tmp[],
                  int lo, int hi) {
    if (hi - lo < 2) return;
    int mid = lo + (hi - lo) / 2;
    msort(a, tmp, lo, mid);
    msort(a, tmp, mid, hi);
    merge(a, tmp, lo, mid, hi);
}
void merge_sort(int a[], int n) {
    int *tmp = malloc(n * sizeof *tmp);
    if (tmp == NULL) return;
    msort(a, tmp, 0, n);
    free(tmp);
}
