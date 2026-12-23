/* search.c */
int seq_search_sentinel(int a[], int n, int key) {
    a[n] = key;  /* a has n + 1 slots */
    int i = 0;
    while (a[i] != key)
        i++;
    return i < n ? i : -1;
}
