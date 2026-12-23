/* sorts6.c: sift_down */
static void sift_down(int a[], int n, int i) {
    for (;;) {
        int big = i;
        int l = 2 * i + 1, r = 2 * i + 2;
        if (l < n && a[l] > a[big]) big = l;
        if (r < n && a[r] > a[big]) big = r;
        if (big == i)
            return;
        swap(&a[i], &a[big]);
        i = big;
    }
}
