/* 독립 실습: N-Queens Backtracking */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int queens(int *q, int r) {
    if (r == 4)
        return 1;
    int n = 0;
    for (int c = 0; c < 4; c++) {
        int ok = 1;
        for (int i = 0; i < r; i++)
            if (q[i] == c || abs(q[i] - c) == r - i)
                ok = 0;
        if (ok) {
            q[r] = c;
            n += queens(q, r + 1);
        }
    }
    return n;
}
int main(void) {
    int q[4];
    assert(queens(q, 0) == 2);
    printf("solutions=%d\n", queens(q, 0));
    return 0;
}
