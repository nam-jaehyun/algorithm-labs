/* perm2.c */
static int n = 3, out[3], used[4], count;

static void perm(int pos) {
    if (pos == n) {                       /* 자리를 다 채움 */
        for (int i = 0; i < n; i++) printf("%d", out[i]);
        printf(" "); count++; return;
    }
    for (int v = 1; v <= n; v++) {
        if (used[v]) continue;            /* 이미 쓴 원소 */
        used[v] = 1; out[pos] = v;
        perm(pos + 1);
        used[v] = 0;                      /* 되돌리기 */
    }
}
