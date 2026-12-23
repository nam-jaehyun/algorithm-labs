static long z_naive(const char *s, int n, int z[])
{
    long c = 0;
    z[0] = n;
    for (int i = 1; i < n; i++) {
        z[i] = 0;
        while (i + z[i] < n) {
            c++;                         /* one comparison */
            if (s[z[i]] != s[i + z[i]]) break;
            z[i]++;
        }
    }
