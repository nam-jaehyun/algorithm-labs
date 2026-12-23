/* kruskal.c (일부) */
int find(int x) {   /* 경로 압축 */
    if (parent[x] != x) parent[x] = find(parent[x]);
    return parent[x];
}
int unite(int a, int b) {   /* 랭크 기반 합치기 */
    a = find(a); b = find(b);
    if (a == b) return 0;   /* 같은 집합: 사이클 */
    if (rnk[a] < rnk[b]) { int t = a; a = b; b = t; }
    parent[b] = a;
    if (rnk[a] == rnk[b]) rnk[a]++;
    return 1;
}
