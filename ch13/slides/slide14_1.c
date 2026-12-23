static int n, cols[16], d1[31], d2[31];   /* 사용 표시 */
static long solutions;
 
static void place(int row) {
    if (row == n) { solutions++; return; }
    for (int c = 0; c < n; c++) {
        int a = row + c, b = row - c + n - 1;   /* 대각선 */
        if (cols[c] || d1[a] || d2[b]) continue;
        cols[c] = d1[a] = d2[b] = 1;            /* 표시 */
        place(row + 1);
        cols[c] = d1[a] = d2[b] = 0;            /* 되돌리기 */
    }
}
