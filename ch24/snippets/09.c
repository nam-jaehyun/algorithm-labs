/* bitmask.c (일부) */
for (int mask = 0; mask < (1 << n); mask++) {
    printf("%2d ", mask);
    for (int i = n - 1; i >= 0; i--)
        putchar(mask >> i & 1 ? '1' : '0');
    printf(" {");
    for (int i = 0; i < n; i++)
        if (mask & (1 << i)) printf(" %s", f[i]);
    printf(" }\n");
}
