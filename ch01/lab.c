/* 독립 실습: 최댓값 탐색 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int a[] = {29, 10, 14, 37, 13, 5, 41, 22}, m = a[0];
    for (int i = 1; i < 8; i++)
        if (a[i] > m)
            m = a[i];
    assert(m == 41);
    printf("max=%d\n", m);
    return 0;
}
