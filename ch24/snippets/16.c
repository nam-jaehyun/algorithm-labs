/* lasvegas.c: Las Vegas 버전 */
int find_lv(int s[], int n, long *t) {
    for (;;) {
        int i = rand_below(n);
        (*t)++;
        if (s[i]) return i;  /* correct */
    }
}

/* Monte Carlo 버전 */
int find_mc(int s[], int n, int k) {
    for (int t = 0; t < k; t++) {
        int i = rand_below(n);
        if (s[i]) return i;
    }
    return -1;          /* may fail */
}
