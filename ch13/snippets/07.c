/* sudoku.c (일부) */
#define N 4               /* 9×9 판: N 9, B 3 */
#define B 2
static int g[N][N];       /* 0은 빈칸 */

static int ok(int r, int c, int v) {     /* v를 놓아도 되나 */
    int br = r / B * B, bc = c / B * B;  /* 상자 왼쪽 위 */
    for (int i = 0; i < N; i++) {
        if (g[r][i] == v || g[i][c] == v) return 0;
        if (g[br + i / B][bc + i % B] == v) return 0;
    }
    return 1;
}
