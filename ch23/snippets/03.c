/* modbasic.c */
long long norm_mod(long long a, long long m) {
    long long r = a % m;           /* a < 0이면 r <= 0 */
    return r < 0 ? r + m : r;
}
