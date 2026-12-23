/* nt.c (일부) */
long long ext_gcd(long long a, long long b,
                  long long *x, long long *y) {
    long long x0 = 1, y0 = 0, x1 = 0, y1 = 1;
    while (b != 0) {
        long long q = a / b, t;
        t = a - q * b;   a = b;   b = t;
        t = x0 - q * x1; x0 = x1; x1 = t;
        t = y0 - q * y1; y0 = y1; y1 = t;
    }
    *x = x0; *y = y0;
    return a;
}
