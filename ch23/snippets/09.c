/* crt.c */
int crt_merge(ll *a, ll *m, ll b, ll n) {
    ll p, q;
    ll g = ext_gcd(*m, n, &p, &q);
    if ((b - *a) % g != 0)
        return 0;                  /* 해 없음 */
    ll l = *m / g * n;             /* lcm(m, n) */
    ll t = (b - *a) / g % (n / g) * p % (n / g);
    *a = (*a + *m * t) % l;        /* -l < *a < l */
    if (*a < 0) *a += l;
    *m = l;
    return 1;
}
