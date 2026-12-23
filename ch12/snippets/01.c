/* change.c */
for (int i = 0; i < 4; i++) {
    int k = left / coin[i];
    if (k == 0) continue;
    printf("%4d -> %3d x%d (left %d)\n", left, coin[i], k, left - k * coin[i]);
    left -= k * coin[i];
    total += k;
}
