/* 독립 실습: 분할 정복 최댓값 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int mx(int *a, int l, int r) {
    if (r - l == 1)
        return a[l];
    int m = l + (r - l) / 2, x = mx(a, l, m), y = mx(a, m, r);
    return x > y ? x : y;
}
int main(void) {
    int a[] = {29, 10, 14, 37, 13, 5, 41, 22};
    assert(mx(a, 0, 8) == 41);
    printf("%d\n", mx(a, 0, 8));
    return 0;
}
