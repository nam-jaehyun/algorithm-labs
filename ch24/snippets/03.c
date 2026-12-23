/* perm.c (일부) */
void gen(int k) {              /* fill position k */
    if (k == r) { print(); return; }
    for (int i = 0; i < n; i++) {
        if (used[i]) continue; /* already placed */
        used[i] = true; out[k] = i;
        gen(k + 1);
        used[i] = false;       /* undo, try next */
    }
}
