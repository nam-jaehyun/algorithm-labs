/* 독립 실습: 단일·이중 반복문의 연산 횟수 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int n = 8, s = 0, p = 0;
    for (int i = 0; i < n; i++) {
        s++;
        for (int j = i + 1; j < n; j++)
            p++;
    }
    assert(s == 8 && p == 28);
    printf("%d %d\n", s, p);
    return 0;
}
