/* nt.c (일부) */
bool is_prime(uint64_t n) {
    if (n < 2) return false;
    for (uint64_t d = 2; d * d <= n; d++) {
        divs++;
        if (n % d == 0) return false;
    }
    return true;
}
