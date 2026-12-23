int longest_distinct(const char *t, int *start)
{
    int last[256], best = 0, l = 0;
    for (int c = 0; c < 256; c++) last[c] = -1;
    for (int r = 0; t[r]; r++) {
        unsigned char c = (unsigned char)t[r];
        if (last[c] >= l) l = last[c] + 1;  /* skip the repeat */
        last[c] = r;
        if (r - l + 1 > best) { best = r - l + 1; *start = l; }
    }
    return best;
}
