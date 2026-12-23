ll pow_naive(ll a, ll e, ll m) {
    ll r = 1 % m;
    a %= m;
    for (ll i = 0; i < e; i++)
        r = r * a % m;  /* e번 곱한다 */
    return r;
}
