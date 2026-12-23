static int rand_below(int k) {    /* k <= RAND_MAX+1 */
    unsigned long lim = (RAND_MAX + 1UL) / k * k;
    int x;
    do x = rand(); while ((unsigned long)x >= lim);
    return x % k;
}
void shuffle(int a[], int n) {    /* Fisher-Yates */
    for (int i = n - 1; i > 0; i--) {
        int j = rand_below(i + 1);    /* 0..i */
        swap(&a[i], &a[j]);
    }
}
