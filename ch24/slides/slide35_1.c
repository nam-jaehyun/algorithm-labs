int find_lv(int s[], int n, long *t) {
    for (;;) {
        int i = rand_below(n);
        (*t)++;
        if (s[i]) return i;  /* correct */
    }
}
