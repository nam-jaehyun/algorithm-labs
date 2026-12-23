for (int mask = 0; mask < (1 << n); mask++) {
    int sum = 0;
    for (int i = 0; i < n; i++)
        if (mask & (1 << i)) { sum += a[i]; adds++; }
    if (sum != target) continue;
    found++;
    printf("mask %3d:", mask);
    for (int i = 0; i < n; i++)
        if (mask & (1 << i)) printf(" %d", a[i]);
    printf("\n");
}
