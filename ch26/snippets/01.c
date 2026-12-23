/* tsp_verify.c (일부) */
/* 올바른 순회이면 길이를, 아니면 -1을 돌려준다 */
static int tour_length(const int t[], int n)
{
    int seen[N] = {0}, len = 0;
    if (n < 1 || n > N) return -1;
    for (int i = 0; i < n; i++)      /* 1) 순서 검사 */
        if (t[i] < 0 || t[i] >= n || seen[t[i]]++)
            return -1;               /* 없는 곳, 재방문 */
    for (int i = 0; i < n; i++)      /* 2) 길이 합산 */
        len += d[t[i]][t[(i + 1) % n]];
    return len;
}
