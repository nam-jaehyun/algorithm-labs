/* nq.c (일부) */
static int n, col[16];         /* col[r]: r행 Queen의 열 */
static long solutions, states;

static void place(int row) {
    states++;
    if (row == n) { solutions++; return; }  /* 해 */
    for (int c = 0; c < n; c++) {
        if (!safe(row, c)) continue;        /* 가지치기 */
        col[row] = c;                       /* 다음 c가 덮어씀 */
        place(row + 1);
    }
}
