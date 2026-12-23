/* fib.c (Memoization) */
long memo[91];      // 0 = not computed yet

long fib_memo(int n) {
    calls++;
    if (n < 2)
        return n;
    if (memo[n] != 0)   // already computed
        return memo[n];
    memo[n] = fib_memo(n - 1) + fib_memo(n - 2);
    return memo[n];
}
