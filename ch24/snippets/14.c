/* pi.c (일부) */
double estimate_pi(long n) {
    long in = 0;
    for (long i = 0; i < n; i++) {
        double x = rand() / (RAND_MAX + 1.0); /* [0,1) */
        double y = rand() / (RAND_MAX + 1.0);
        if (x * x + y * y < 1.0) in++;  /* inside */
    }
    return 4.0 * in / n;
}
