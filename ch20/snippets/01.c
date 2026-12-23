/* rk.c (일부) */
#define D 256u           /* base: number of byte values */
#define Q 1000000007u    /* large prime modulus */
uint64_t poly_hash(const char *s, int m)
{
    uint64_t v = 0;
    for (int i = 0; i < m; i++)
        v = (v * D + (unsigned char)s[i]) % Q;
    return v;
}
