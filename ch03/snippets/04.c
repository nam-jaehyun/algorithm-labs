/* max_dc.c (일부) */
int max_dc(const int a[], int lo, int hi) {   // a[lo..hi]
    calls++;
    if (lo == hi) return a[lo];      // one value: T(1)
    int mid = lo + (hi - lo) / 2;
    int l = max_dc(a, lo, mid);      // T(n/2)
    int r = max_dc(a, mid + 1, hi);  // T(n/2)
    return l > r ? l : r;            // one comparison
}
