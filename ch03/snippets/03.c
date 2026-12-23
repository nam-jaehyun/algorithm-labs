/* insertion.c (일부) */
void insertion_sort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0) {
            cmp++;
            if (a[j] <= key) break;    // found its place
            a[j + 1] = a[j];  mov++;   // shift right
            j--;
        }
        a[j + 1] = key;
    }
}
