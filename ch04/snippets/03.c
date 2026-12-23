/* fact.c (Iteration) */
long fact_iter(int n) {
    long result = 1;
    for (int i = 2; i <= n; i++)
        result = result * i;
    return result;
}
