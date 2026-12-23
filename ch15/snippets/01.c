/* dijkstra.c: relax */
/* 간선 u→v(가중치 wt) 하나를 완화한다 */
void relax(int u, int v, int wt) {
    if (dist[u] + wt < dist[v]) {
        dist[v] = dist[u] + wt;
        prev[v] = u;
    }
}
