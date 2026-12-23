/* two_ptr.c (일부) */
int pair_sum(const int a[], int n, int target,
             int *pi, int *pj)
{
    int l = 0, r = n - 1;
    while (l < r) {
        long s = (long)a[l] + a[r];
        if (s == target) { *pi = l; *pj = r; return 1; }
        if (s < target) l++;  /* need a larger sum */
        else r--;  /* need a smaller sum */
    }
    return 0;
}
