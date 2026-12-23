/* matrix.c (구간 [i, j]의 최솟값) */
for (int k = i; k < j; k++) {
    long c = dp[i][k] + dp[k+1][j] + p[i-1]*p[k]*p[j];
    if (c < dp[i][j]) dp[i][j] = c;
}
