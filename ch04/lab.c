/* 독립 실습: 재귀와 반복 Factorial */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
long fact(int n) { return n <= 1 ? 1 : n * fact(n - 1); }
int main(void) {
    assert(fact(6) == 720);
    long x = 1;
    for (int i = 2; i <= 6; i++)
        x *= i;
    assert(x == fact(6));
    printf("%ld\n", x);
    return 0;
}
