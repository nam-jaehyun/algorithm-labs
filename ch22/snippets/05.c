/* nt.c (일부) */
long long lcm(long long a, long long b) {
    /* divide first to reduce overflow */
    return a / gcd(a, b) * b;
}
