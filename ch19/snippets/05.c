/* stream.c (일부) */
int j = 0, c; long pos = 0;
while ((c = getchar()) != EOF) {
    while (j > 0 && c != p[j])
        j = pi[j - 1];         // fall back, never re-read
    if (c == p[j]) j++;
    pos++;
    if (j == m) {
        printf("found at %ld\n", pos - m);
        j = pi[m - 1];
    }
}
