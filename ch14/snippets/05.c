/* traverse.c: bfs */
void bfs(int s) {
    int queue[N] = {s}, head = 0, tail = 1;
    visited[s] = true;
    while (head < tail) {
        int v = queue[head++];
        printf("%c ", 'A' + v);
        for (const char *p = ADJ[v]; *p; p++) {
            int u = *p - 'A';
            if (visited[u]) continue;
            visited[u] = true;   /* 넣을 때 표시 */
            queue[tail++] = u;
        }
    }
}
