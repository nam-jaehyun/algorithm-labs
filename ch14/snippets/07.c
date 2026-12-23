/* traverse.c: count_components */
int count_components(void) {
    int count = 0;
    for (int v = 0; v < N; v++)
        if (!visited[v]) {
            count++;
            dfs(v);   /* v의 덩어리 전체 */
        }
    return count;
}
