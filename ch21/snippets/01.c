/* sa.c (일부) */
static const char *text;   /* qsort has no context argument */
static int cmp_suffix(const void *a, const void *b) {
    int i = *(const int *)a, j = *(const int *)b;
    return strcmp(text + i, text + j);
}
int *build_sa_naive(const char *s, int n) {
    int *sa = malloc(sizeof(int) * n);
    if (sa == NULL) return NULL;
    for (int i = 0; i < n; i++) sa[i] = i;
    text = s;
    qsort(sa, n, sizeof(int), cmp_suffix);
    return sa;
}
