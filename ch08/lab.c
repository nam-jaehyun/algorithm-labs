/* 독립 실습: Binary Search */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int bs(int *a, int n, int x) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int m = l + (r - l) / 2;
        if (a[m] == x)
            return m;
        if (a[m] < x)
            l = m + 1;
        else
            r = m - 1;
    }
    return -1;
}
int main(void) {
    int a[] = {5, 10, 13, 14, 22, 29, 37, 41};
    assert(bs(a, 8, 37) == 6 && bs(a, 8, 6) == -1);
    printf("%d\n", bs(a, 8, 37));
    return 0;
}
