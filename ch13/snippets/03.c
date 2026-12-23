/* nq.c (일부) */
static int safe(int row, int c) {   /* 앞 행들과 비교 */
    for (int r = 0; r < row; r++) {
        if (col[r] == c) return 0;
        if (abs(col[r] - c) == row - r) return 0;
    }
    return 1;
}
