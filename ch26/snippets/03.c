/* vc.c (일부) */
/* 덮이지 않은 도로를 만나면 양 끝 교차로를 모두 고른다 */
static int approx_cover(int pick[])
{
    int cnt = 0;
    for (int i = 0; i < ne; i++) {
        int u = road[i][0], v = road[i][1];
        if (!pick[u] && !pick[v]) {
            pick[u] = pick[v] = 1;
            cnt += 2;
        }
    }
    return cnt;
}
