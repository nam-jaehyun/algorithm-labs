/* bellman_ford.c: bellman_ford */
/* s에서 닿는 음수 사이클이 있으면 0, 없으면 1을 돌려준다 */
int bellman_ford(const Edge *e, int m, int n, int s, int *dist) {
    for (int i = 0; i < n; i++) dist[i] = INF;
    dist[s] = 0;
    for (int pass = 1; pass < n; pass++)        /* V-1번 */
        for (int j = 0; j < m; j++)             /* 모든 간선 */
            relax(e[j], dist);
    for (int j = 0; j < m; j++)                 /* 한 번 더 */
        if (relax(e[j], dist)) return 0;        /* 줄면 음수 사이클 */
    return 1;
}
