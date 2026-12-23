/* rk.c (일부) */
void rabin_karp(const char *T, int n, const char *P, int m)
{
    if (m == 0 || m > n) return;
    uint64_t h = 1, p = poly_hash(P, m), t = poly_hash(T, m);
    for (int i = 0; i < m - 1; i++) h = h * D % Q;    /* d^(m-1) */
    for (int s = 0; s <= n - m; s++) {
        if (p == t && memcmp(T + s, P, m) == 0)
            printf("match at %d\n", s);     /* checked */
        if (s < n - m) t = roll(t, T[s], T[s + m], h);  /* next */
    }
}
