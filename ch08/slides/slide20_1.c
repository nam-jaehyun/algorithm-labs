int lower_bound(const int a[], int n, int key) {
    int lo = 0, hi = n;  /* hi = n */
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] < key)
            lo = mid + 1;
        else
            hi = mid;
    }
    return lo;  /* first a[i] >= key, or n */
}
/* upper_bound: same, but a[mid] <= key */
