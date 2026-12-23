/* 독립 실습: Counting Sort */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int a[] = {2, 1, 3, 2, 0, 1}, c[4] = {0}, j = 0;
    for (int i = 0; i < 6; i++)
        c[a[i]]++;
    for (int k = 0; k < 4; k++)
        while (c[k] > 0) {
            a[j++] = k;
            c[k]--;
        }
    assert(a[0] == 0 && a[5] == 3);
    for (int i = 1; i < 6; i++)
        assert(a[i - 1] <= a[i]);
    for (int i = 0; i < 6; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}
