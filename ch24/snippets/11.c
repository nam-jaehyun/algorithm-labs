/* rnd.h */
static int rand_below(int k) {    /* 1 <= k <= RAND_MAX+1 */
    unsigned long lim = (RAND_MAX + 1UL) / k * k;
    int x;
    do x = rand(); while ((unsigned long)x >= lim);
    return x % k;
}
