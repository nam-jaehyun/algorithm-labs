/* sudoku_mrv.c (일부) */
static int solve(void) {
    int br = -1, bc = -1, best = N + 1;
    for (int r = 0; r < N; r++)        /* 후보가 가장 적은 칸 */
        for (int c = 0; c < N; c++) {
            if (g[r][c] != 0) continue;
            int k = 0;
            for (int v = 1; v <= N; v++) k += ok(r, c, v);
            if (k < best) { best = k; br = r; bc = c; }
        }
    if (br < 0) return 1;              /* 빈칸이 없으면 해 */
