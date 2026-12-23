/* space.c */
int sum_acc(const int a[], int n) {         /* 추가 공간 O(1) */
    int s = 0;
    for (int i = 0; i < n; i++) s += a[i];
    return s;
}

int sum_copy(const int a[], int n) {        /* 추가 공간 O(n) */
    int *b = malloc(n * sizeof *b);
    memcpy(b, a, n * sizeof *b);
    int s = sum_acc(b, n);
    free(b);
    return s;
}
