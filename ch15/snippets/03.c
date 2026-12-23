/* dijkstra.c: dijkstra */
void dijkstra(int s) {
    init(s);                    /* dist = INF, dist[s] = 0 */
    for (int k = 0; k < N; k++) {
        int u = -1;             /* 미확정 중 최소 */
        for (int i = 0; i < N; i++)
            if (!done[i] && (u < 0 || dist[i] < dist[u]))
                u = i;
        done[u] = true;
        for (int v = 0; v < N; v++)     /* w 0 = 도로 없음 */
            if (w[u][v] && !done[v]) relax(u, v, w[u][v]);
    }
}
