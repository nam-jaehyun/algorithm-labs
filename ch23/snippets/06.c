/* pow_slide.c (반복) */
ll pow_mod(ll a, ll e, ll m) {
    ll r = 1 % m;
    a %= m;
    while (e > 0) {
        if (e & 1) r = r * a % m;  /* 비트가 1 */
        a = a * a % m;             /* a^(2^k) */
        e >>= 1;
    }
    return r;
}
