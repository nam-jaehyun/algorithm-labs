/* sorts6.c: quick_sort */
void quick_sort(int a[], int lo, int hi) {
    if (lo >= hi)
        return;
    int p = partition(a, lo, hi);
    quick_sort(a, lo, p - 1);
    quick_sort(a, p + 1, hi);
}
