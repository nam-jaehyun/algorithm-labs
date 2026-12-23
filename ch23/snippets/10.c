/* matfib.c (반복문) */
ll fib_loop(ll n, ll m) {
    ll a = 0, b = 1;               /* F(0), F(1) */
    for (ll i = 0; i < n; i++) {
        ll t = (a + b) % m;
        a = b; b = t;
    }
    return a;
}
