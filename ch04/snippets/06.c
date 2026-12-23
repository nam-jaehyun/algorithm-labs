/* fib.c */
long fib(int n) {
    calls++;
    if (n < 2)          // base: 0 or 1
        return n;
    return fib(n - 1) + fib(n - 2);
}
