/* dynarr.c (일부) */
void append(DynArray *d, int x) {
    if (d->size == d->cap) {                // full
        d->cap = d->cap ? 2 * d->cap : 1;   // double
        int *nd = malloc(d->cap * sizeof *nd);
        for (int i = 0; i < d->size; i++)
            nd[i] = d->data[i];             // copy
        copies += d->size;                  // count copies
        free(d->data);
        d->data = nd;
    }
    d->data[d->size++] = x;
}
