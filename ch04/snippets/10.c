/* tail.c */
long fact_tail(int n, long acc) {
    if (n <= 1)
        return acc;                    // base case
    return fact_tail(n - 1, acc * n);  // tail call
}

long sum_tail(const int a[], int n, long acc) {
    if (n == 0)
        return acc;                    // base case
    return sum_tail(a, n - 1, acc + a[n - 1]);
}
