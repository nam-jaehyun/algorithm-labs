/* comb.c (일부) */
void gen(int start, int k) {   /* out[k] from start */
    if (k == r) { print(); return; }
    for (int i = start; i <= n - (r - k); i++) {
        out[k] = i;
        gen(i + 1, k + 1);
    }
}
