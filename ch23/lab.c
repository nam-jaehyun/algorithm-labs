/* 독립 실습: Modular Exponentiation (교육용 RSA 계산) */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
long powmod(long a, long e, long m) {
    long r = 1 % m;
    while (e) {
        if (e & 1)
            r = r * a % m;
        a = a * a % m;
        e >>= 1;
    }
    return r;
}
int main(void) {
    assert(powmod(42, 5, 247) == 74 && powmod(74, 173, 247) == 42);
    puts("74 -> 42 (educational only)");
    return 0;
}
