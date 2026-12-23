/* 독립 실습: Greedy 동전 거스름돈 반례 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int a[] = {4, 3, 1}, x = 6, n = 0;
    for (int i = 0; i < 3; i++) {
        n += x / a[i];
        x %= a[i];
    }
    assert(n == 3 && 6 == 3 + 3);
    printf("greedy=%d optimal=2\n", n);
    return 0;
}
