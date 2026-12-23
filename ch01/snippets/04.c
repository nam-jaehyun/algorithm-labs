/* pairs.c */
int max_all_pairs(const int a[], int n) {
    int max = a[0];
    for (int i = 0; i < n; i++) {
        int bigger = 0;              /* a[i]보다 큰 값의 수 */
        for (int j = 0; j < n; j++)
            if (a[j] > a[i])
                bigger++;
        if (bigger == 0)             /* 더 큰 값이 없으면 */
            max = a[i];
    }
    return max;
}
