/* fib_memo.c */
long long memo[MAXN];   /* -1: 아직 모름 */
long long fib(int n) {
    if (n < 2) return n;                /* 기저 */
    if (memo[n] != -1) return memo[n];  /* 재사용 */
    memo[n] = fib(n - 1) + fib(n - 2);
    return memo[n];
}
