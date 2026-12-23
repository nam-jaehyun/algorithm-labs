/* 독립 실습: Dijkstra 최단 경로 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int g[4][4] = {{0, 2, 5, 0}, {0, 0, 1, 5}, {0, 0, 0, 2}, {0, 0, 0, 0}},
        d[] = {0, 999, 999, 999}, used[4] = {0};
    for (int i = 0; i < 4; i++) {
        int u = -1;
        for (int j = 0; j < 4; j++)
            if (!used[j] && (u < 0 || d[j] < d[u]))
                u = j;
        used[u] = 1;
        for (int v = 0; v < 4; v++)
            if (g[u][v] && d[v] > d[u] + g[u][v])
                d[v] = d[u] + g[u][v];
    }
    assert(d[3] == 5);
    printf("%d\n", d[3]);
    return 0;
}
