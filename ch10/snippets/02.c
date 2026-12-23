/* fib_tab.c */
long long fib(int n) {
    if (n < 2) return n;
    long long *F = malloc((size_t)(n + 1) * sizeof *F);
    if (F == NULL) return -1;
    F[0] = 0;
    F[1] = 1;                     /* 기저 두 칸 */
    for (int i = 2; i <= n; i++)
        F[i] = F[i - 1] + F[i - 2];
    long long ans = F[n];
    free(F);
    return ans;
}
