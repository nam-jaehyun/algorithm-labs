/* nextperm.c (일부) */
bool next_perm(int a[], int n) {
    int i = n - 2;
    while (i >= 0 && a[i] >= a[i + 1]) i--; /* 1 */
    if (i < 0) return false;            /* last one */
    int j = n - 1;
    while (a[j] <= a[i]) j--;           /* 2 */
    swap(&a[i], &a[j]);                 /* 3 */
    for (int l = i + 1, h = n - 1; l < h; l++, h--)
        swap(&a[l], &a[h]);             /* 4 */
    return true;
}
