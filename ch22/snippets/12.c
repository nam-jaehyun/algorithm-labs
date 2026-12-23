/* nt.c (일부) */
int sieve(int n, bool *is_p) {
    memset(is_p, true, (size_t)n + 1);
    is_p[0] = is_p[1] = false;
    for (int p = 2; (long long)p * p <= n; p++) {
        if (!is_p[p]) continue;
        /* erase from p * p */
        for (int m = p * p; m <= n; m += p)
            is_p[m] = false;
    }
    int cnt = 0;
    for (int i = 2; i <= n; i++) cnt += is_p[i];
    return cnt;
}
