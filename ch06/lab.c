/* 독립 실습: Merge Sort */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void ms(int *a, int l, int r) {
    if (r - l < 2)
        return;
    int m = (l + r) / 2;
    ms(a, l, m);
    ms(a, m, r);
    int t[8], i = l, j = m, k = 0;
    while (i < m && j < r)
        t[k++] = a[i] <= a[j] ? a[i++] : a[j++];
    while (i < m)
        t[k++] = a[i++];
    while (j < r)
        t[k++] = a[j++];
    for (i = 0; i < k; i++)
        a[l + i] = t[i];
}
int main(void) {
    int a[] = {29, 10, 14, 37, 13, 5, 41, 22};
    ms(a, 0, 8);
    for (int i = 1; i < 8; i++)
        assert(a[i - 1] <= a[i]);
    for (int i = 0; i < 8; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}
