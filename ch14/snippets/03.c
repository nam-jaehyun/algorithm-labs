/* traverse.c: dfs_stack */
void dfs_stack(int s) {
    int stack[2 * M + 1] = {s}, top = 1;
    while (top > 0) {
        int v = stack[--top];
        if (visited[v]) continue;
        visited[v] = true;
        printf("%c ", 'A' + v);
        for (int k = (int)strlen(ADJ[v]); k-- > 0; ) {
            int u = ADJ[v][k] - 'A';
            if (!visited[u]) stack[top++] = u;
        }
    }
}
