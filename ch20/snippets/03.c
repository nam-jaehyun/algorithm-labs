/* rk.c (일부) */
/* next window: drop out, add in (all mod q) */
uint64_t roll(uint64_t t, unsigned char out, unsigned char in, uint64_t h)
{
    return ((t + Q - out * h % Q) * D + in) % Q;
}
