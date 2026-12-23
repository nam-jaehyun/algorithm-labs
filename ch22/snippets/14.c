/* nt.c (일부) */
void spf_sieve(int n, int *spf) {
    for (int i = 0; i <= n; i++) spf[i] = i;
    for (int p = 2; (long long)p * p <= n; p++) {
        if (spf[p] != p) continue;
        for (int m = p * p; m <= n; m += p)
            if (spf[m] == m) spf[m] = p;
    }
}
