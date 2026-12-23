/* 독립 실습: Kruskal MST */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int root(int *p, int x) {
    while (p[x] != x) {
        p[x] = p[p[x]];
        x = p[x];
    }
    return x;
}
int main(void) {
    int e[][3] = {{0, 1, 1}, {1, 2, 2}, {0, 2, 3}, {2, 3, 4}}, p[] = {0, 1, 2, 3}, cost = 0, k = 0;
    for (int i = 0; i < 4; i++) {
        int a = root(p, e[i][0]), b = root(p, e[i][1]);
        if (a != b) {
            p[b] = a;
            cost += e[i][2];
            k++;
        }
    }
    assert(cost == 7 && k == 3);
    printf("%d\n", cost);
    return 0;
}
