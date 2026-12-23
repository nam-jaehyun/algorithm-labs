/* inverse.c (역원) */
/* a의 mod m 역원, 없으면 -1 */
ll mod_inv(ll a, ll m) {
    ll x, y;
    if (ext_gcd(a, m, &x, &y) != 1)
        return -1;                 /* 역원 없음 */
    return (x % m + m) % m;
}
