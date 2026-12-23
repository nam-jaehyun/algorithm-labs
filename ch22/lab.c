/* 독립 실습: Euclidean Algorithm과 소수 체 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int gcd(int a, int b) {
    while (b) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}
int main(void) {
    assert(gcd(48, 18) == 6);
    int prime[21];
    for (int i = 0; i <= 20; i++)
        prime[i] = i >= 2;
    for (int i = 2; i * i <= 20; i++)
        if (prime[i])
            for (int j = i * i; j <= 20; j += i)
                prime[j] = 0;
    int c = 0;
    for (int i = 2; i <= 20; i++)
        c += prime[i];
    assert(c == 8);
    printf("gcd=6 primes=%d\n", c);
    return 0;
}
