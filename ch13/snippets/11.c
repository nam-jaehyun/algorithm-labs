/* subset2.c (일부) */
/* rest: 아직 보지 않은 원소의 합 */
static void search(int i, int sum, int rest) {
    states++;
    if (sum == target) { print_pick(i); return; }  /* 해 */
    if (i == n || sum + rest < target) return;     /* 모자람 */
    if (sum + a[i] <= target) {                    /* 넣기 */
        pick[i] = 1; search(i + 1, sum + a[i], rest - a[i]);
    }
    pick[i] = 0; search(i + 1, sum, rest - a[i]);  /* 빼기 */
}
