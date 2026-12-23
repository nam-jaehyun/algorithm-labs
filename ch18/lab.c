/* 독립 실습: 이분 그래프 최대 매칭 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int augment(int g[3][3], int u, int *m, int *seen) {
    for (int v = 0; v < 3; v++)
        if (g[u][v] && !seen[v]) {
            seen[v] = 1;
            if (m[v] < 0 || augment(g, m[v], m, seen)) {
                m[v] = u;
                return 1;
            }
        }
    return 0;
}
int main(void) {
    int g[3][3] = {{1, 1, 0}, {1, 0, 0}, {0, 1, 1}}, m[] = {-1, -1, -1}, n = 0;
    for (int u = 0; u < 3; u++) {
        int seen[3] = {0};
        n += augment(g, u, m, seen);
    }
    assert(n == 3);
    printf("%d\n", n);
    return 0;
}
