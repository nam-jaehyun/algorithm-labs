/* naive.c (일부) */
static long cmp = 0;   // comparisons
static int same(char a, char b) { cmp++; return a == b; }

void naive_search(const char *t, int n, const char *p, int m) {
    for (int s = 0; s <= n - m; s++) {   // each start s
        int j = 0;
        while (j < m && same(t[s + j], p[j]))
            j++;
        if (j == m)
            printf("found at %d\n", s);
    }
}
