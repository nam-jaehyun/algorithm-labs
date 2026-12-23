/* kmp.c (일부) */
void compute_failure(const char *p, int m, int *pi) {
    int i = 1, k = 0;        // k: current border length
    pi[0] = 0;
    while (i < m) {
        if (same(p[i], p[k])) { k++; pi[i] = k; i++; }
        else if (k > 0) k = pi[k - 1];   // shorter border
        else { pi[i] = 0; i++; }         // no border
    }
}
