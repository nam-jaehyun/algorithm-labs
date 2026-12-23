/* traverse.c: dfs */
void dfs(int v) {
    visited[v] = true;
    printf("%c ", 'A' + v);   /* 방문 */
    for (const char *p = ADJ[v]; *p; p++) {
        int u = *p - 'A';
        if (!visited[u]) dfs(u);
    }
}
