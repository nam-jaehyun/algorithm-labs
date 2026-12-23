/* 독립 실습: Two Pointers */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int a[] = {1, 2, 4, 7, 11}, l = 0, r = 4;
    while (l < r && a[l] + a[r] != 9) {
        if (a[l] + a[r] < 9)
            l++;
        else
            r--;
    }
    assert(l < r && a[l] + a[r] == 9);
    printf("%d + %d\n", a[l], a[r]);
    return 0;
}
