/* huffman_pq.c: build */
Node *build(const char *w[], const int f[], int n) {
    PQ *q = pq_new(n);
    for (int i = 0; i < n; i++) pq_push(q, new_node(f[i], w[i], NULL, NULL));
    while (pq_size(q) > 1) {
        Node *a = pq_pop(q), *b = pq_pop(q);    /* a <= b */
        Node *p = new_node(a->freq + b->freq, NULL, b, a);
        printf("%d + %d -> %d\n", a->freq, b->freq, p->freq);
        pq_push(q, p);
    }
    Node *root = pq_pop(q);
    pq_free(q);
    return root;
}
