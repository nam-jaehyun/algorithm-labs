/* nt.c (일부) */
long long gcd_naive(long long a, long long b) {
    long long d = a < b ? a : b;   /* start from the smaller number */
    for (; d > 1; d--) {
        tries++;
        if (a % d == 0 && b % d == 0)
            return d;
    }
    return 1;
}
