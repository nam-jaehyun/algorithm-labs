/* 독립 실습: Fisher-Yates Shuffle (보안용 아님) */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int below(int k) {
    assert(k > 0 && (unsigned long)k <= RAND_MAX + 1UL);
    unsigned long lim = (RAND_MAX + 1UL) / k * k;
    int x;
    do {
        x = rand();
    } while ((unsigned long)x >= lim);
    return x % k;
}
int main(void) {
    int a[] = {0, 1, 2, 3, 4, 5, 6, 7}, seen[8] = {0};
    srand(2026);
    for (int i = 7; i > 0; i--) {
        int j = below(i + 1), t = a[i];
        a[i] = a[j];
        a[j] = t;
    }
    for (int i = 0; i < 8; i++) {
        assert(a[i] >= 0 && a[i] < 8);
        seen[a[i]]++;
    }
    for (int i = 0; i < 8; i++)
        assert(seen[i] == 1);
    for (int i = 0; i < 8; i++)
        printf("%d ", a[i]);
    puts("");
    return 0;
}
