/* count.c (일부, u128 = unsigned __int128) */
u64 comb(int n, int r) {         /* C(n, r) */
    if (r > n - r) r = n - r;    /* symmetry */
    u64 c = 1;
    for (int i = 1; i <= r; i++) /* C(n-r+i, i) */
        c = (u128)c * (n - r + i) / i;
    return c;
}
