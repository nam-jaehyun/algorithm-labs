/* nt.c (일부) */
bool mr_round(uint64_t n, uint64_t a) {
    uint64_t d = n - 1;
    int s = 0;
    /* n - 1 = 2^s * d */
    while (d % 2 == 0) { d /= 2; s++; }
    uint64_t x = pow_mod(a, d, n);
    if (x == 1 || x == n - 1) return true;
    for (int i = 1; i < s; i++) {
        x = mul_mod(x, x, n);
        if (x == n - 1) return true;
    }
    return false;
}
