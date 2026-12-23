/* 독립 실습: Edmonds-Karp 최대 유량 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int flow(int r[4][4]) {
    int f = 0;
    for (;;) {
        int p[] = {0, -1, -1, -1}, q[4] = {0}, h = 0, t = 1;
        while (h < t) {
            int u = q[h++];
            for (int v = 0; v < 4; v++)
                if (p[v] < 0 && r[u][v] > 0) {
                    p[v] = u;
                    q[t++] = v;
                }
        }
        if (p[3] < 0)
            return f;
        int d = INT_MAX;
        for (int v = 3; v; v = p[v])
            if (r[p[v]][v] < d)
                d = r[p[v]][v];
        for (int v = 3; v; v = p[v]) {
            r[p[v]][v] -= d;
            r[v][p[v]] += d;
        }
        f += d;
    }
}
int main(void) {
    int r[4][4] = {{0, 3, 2, 0}, {0, 0, 1, 2}, {0, 0, 0, 3}, {0, 0, 0, 0}};
    assert(flow(r) == 5);
    puts("max flow=5");
    return 0;
}
