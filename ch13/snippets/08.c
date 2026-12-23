/* sudoku.c (일부) */
static int solve(int pos) {              /* pos = r * N + c */
    if (pos == N * N) return 1;          /* 모든 칸을 채움 */
    int r = pos / N, c = pos % N;
    if (g[r][c] != 0) return solve(pos + 1);  /* 주어진 칸 */
    for (int v = 1; v <= N; v++) {
        if (!ok(r, c, v)) continue;      /* 가지치기 */
        g[r][c] = v; states++;
        if (solve(pos + 1)) return 1;    /* 해 하나면 멈춤 */
        g[r][c] = 0;                     /* 되돌리기 */
    }
    return 0;
}
