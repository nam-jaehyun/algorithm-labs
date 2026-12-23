/* counting.c */
void counting_sort(const int a[], int out[],
                   int n, int k) {
    int *count = calloc(k + 1, sizeof *count);
    if (count == NULL)
        return;
    for (int i = 0; i < n; i++)
        count[a[i]]++;
    for (int v = 1; v <= k; v++)
        count[v] += count[v - 1];
    for (int i = n - 1; i >= 0; i--)
        out[--count[a[i]]] = a[i];
    free(count);
}
