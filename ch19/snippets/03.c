/* kmp.c (일부) */
void kmp_search(const char *t, int n, const char *p, int m, const int *pi) {
    int i = 0, j = 0;                    // j: number of matched characters
    while (i < n) {
        if (same(t[i], p[j])) {          // 1: match -> advance both
            i++; j++;
            if (j == m) { printf("found at %d\n", i - m); j = pi[m - 1]; }
        }
        else if (j > 0) j = pi[j - 1];   // 2: keep i, shift the pattern
        else i++;                        // 3: nothing matched
    }
}
