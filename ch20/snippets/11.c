/* z.c (일부) */
void z_search(const char *T, const char *P)
{
    int n = (int)strlen(T), m = (int)strlen(P), len = m + 1 + n;
    char *s = malloc(len + 1); int *z = malloc(sizeof(int) * len);
    if (!s || !z) { free(s); free(z); return; }
    memcpy(s, P, m); s[m] = '$'; memcpy(s + m + 1, T, n + 1);
    z_array(s, len, z);                   /* S = P + '$' + T */
    for (int i = m + 1; i < len; i++)
        if (z[i] == m)                    /* P at i - m - 1 */
            printf("match at %d\n", i - m - 1);
    free(s); free(z);
}
