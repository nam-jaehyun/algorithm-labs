/* fact.c */
long fact(int n) {
    if (n <= 1)
        return 1;               // base case
    return n * fact(n - 1);     // recursive case
}
