/* merge_sort.c */
void merge_sort(int a[], int lo, int hi) {   /* 구간 [lo, hi) */
    if (hi - lo < 2) return;                 /* 원소가 하나 이하면 끝 */
    int mid = (lo + hi) / 2;
    merge_sort(a, lo, mid);                  /* 왼쪽 절반 */
    merge_sort(a, mid, hi);                  /* 오른쪽 절반 */
    merge(a, lo, mid, hi);                   /* 구간 길이만큼 옮긴다 */
}
