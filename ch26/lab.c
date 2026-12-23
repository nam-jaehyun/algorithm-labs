/* 독립 실습: Vertex Cover 완전 탐색 */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int e[][2] = {{0, 1}, {1, 2}, {2, 3}}, best = 4;
    for (unsigned m = 0; m < 16; m++) {
        int ok = 1, c = 0;
        for (int i = 0; i < 4; i++)
            c += (m >> i) & 1;
        for (int i = 0; i < 3; i++)
            if (!((m >> e[i][0]) & 1) && !((m >> e[i][1]) & 1))
                ok = 0;
        if (ok && c < best)
            best = c;
    }
    assert(best == 2);
    printf("%d\n", best);
    return 0;
}
