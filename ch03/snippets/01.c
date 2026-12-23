/* linear_search.c */
int linear_search(const int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key)
            return i;      // found
    }
    return -1;             // not found
}
