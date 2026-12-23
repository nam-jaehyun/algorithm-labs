/* pow_slide.c (재귀) */
ll pow_rec(ll a, ll e, ll m) {
    if (e == 0) return 1 % m;      /* a^0 = 1 */
    ll h = pow_rec(a, e / 2, m);   /* 한 번만 */
    ll r = h * h % m;
    if (e % 2 == 1) r = r * (a % m) % m;
    return r;
}
