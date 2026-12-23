/* sorts6.c: heap_sort */
void heap_sort(int a[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        sift_down(a, n, i);
    for (int end = n - 1; end > 0; end--) {
        swap(&a[0], &a[end]);
        sift_down(a, end, 0);
    }
}
