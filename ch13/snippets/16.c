/* knap.c (일부) */
static void search(int i, int w, int v) {  /* it[]: v/w 내림차순 */
    states++;
    if (v > best) best = v;                 /* 지금까지의 최선 */
    if (i == n) return;
    if (use_bound && bound(i, w, v) <= best) return;  /* 한정 */
    if (w + it[i].w <= cap)
        search(i + 1, w + it[i].w, v + it[i].v);      /* 넣기 */
    search(i + 1, w, v);                              /* 빼기 */
}
