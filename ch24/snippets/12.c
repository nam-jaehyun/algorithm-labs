/* shuffle.c (일부) */
void shuffle(int a[], int n) {    /* Fisher-Yates */
    for (int i = n - 1; i > 0; i--) {
        int j = rand_below(i + 1);    /* 0..i */
        swap(&a[i], &a[j]);
    }
}
