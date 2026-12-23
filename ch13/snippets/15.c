/* knap.c (일부) */
typedef struct { int id, w, v; } Item; /* 번호, 무게, 가치 */

/* 남은 물건을 쪼개 담을 수 있다고 보고 계산한 가치의 상한 */
static double bound(int i, int w, int v) {
    double b = v;
    while (i < n && w + it[i].w <= cap) { /* 통째로 담기 */
        w += it[i].w; b += it[i].v; i++;
    }
    if (i < n)                            /* 일부만 */
        b += (double)(cap - w) * it[i].v / it[i].w;
    return b;
}
