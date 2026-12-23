/* z.c (일부) */
void z_array(const char *s, int n, int z[])
{
    int l = 0, r = 0;            /* Z-box [l, r) */
    z[0] = n;
    for (int i = 1; i < n; i++) {
        z[i] = 0;
        if (i < r)               /* inside the box */
            z[i] = z[i - l] < r - i ? z[i - l] : r - i;
        while (i + z[i] < n && s[z[i]] == s[i + z[i]])
            z[i]++;              /* extend */
        if (i + z[i] > r) { l = i; r = i + z[i]; }
    }
}
