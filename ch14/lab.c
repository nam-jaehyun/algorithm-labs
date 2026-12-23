/* 독립 실습: BFS 최단 거리 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int g[4][4] = {{0, 1, 1, 0}, {1, 0, 0, 1}, {1, 0, 0, 1}, {0, 1, 1, 0}}, d[] = {0, -1, -1, -1},
        q[4] = {0}, h = 0, t = 1;
    while (h < t) {
        int u = q[h++];
        for (int v = 0; v < 4; v++)
            if (g[u][v] && d[v] < 0) {
                d[v] = d[u] + 1;
                q[t++] = v;
            }
    }
    assert(d[3] == 2);
    printf("%d\n", d[3]);
    return 0;
}
