/* kahn14.c: kahn */
int kahn(int q[]) {
    int indeg[T] = {0}, head = 0, tail = 0;
    for (int v = 0; v < T; v++)
        for (int k = 0; k < DEG[v]; k++) indeg[ADJ[v][k]]++;
    for (int v = 0; v < T; v++)
        if (indeg[v] == 0) q[tail++] = v;
    while (head < tail) {
        int v = q[head++];
        for (int k = 0; k < DEG[v]; k++)
            if (--indeg[ADJ[v][k]] == 0) q[tail++] = ADJ[v][k];
    }
    return tail;
}
