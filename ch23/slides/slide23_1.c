int build(int n, ll p) {
    fact = malloc((size_t)(n + 1) * sizeof(ll));
    inv_fact = malloc((size_t)(n + 1) * sizeof(ll));
    if (fact == NULL || inv_fact == NULL)
        return 0;
    fact[0] = 1;
    for (int i = 1; i <= n; i++)
        fact[i] = fact[i - 1] * i % p;
    inv_fact[n] = inv_fermat(fact[n], p);  /* 한 번만 */
    for (int i = n; i > 0; i--)
        inv_fact[i - 1] = inv_fact[i] * i % p;
    return 1;
}
