int dedup(int a[], int n)
{
    if (n == 0) return 0;
    int w = 1;  /* w: next write position */
    for (int r = 1; r < n; r++)  /* r: read position */
        if (a[r] != a[w - 1]) a[w++] = a[r];
    return w;
}
