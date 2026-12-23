/* 독립 실습: Insertion Sort의 비교 횟수 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int a[] = {4, 3, 2, 1}, c = 0;
    for (int i = 1; i < 4; i++) {
        int x = a[i], j = i - 1;
        while (j >= 0) {
            c++;
            if (a[j] <= x)
                break;
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = x;
    }
    assert(c == 6);
    printf("comparisons=%d\n", c);
    return 0;
}
