/* 독립 실습: 0/1 Knapsack */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int w[] = {2, 3, 4}, v[] = {3, 4, 5}, dp[6] = {0};
    for (int i = 0; i < 3; i++)
        for (int j = 5; j >= w[i]; j--)
            if (dp[j] < dp[j - w[i]] + v[i])
                dp[j] = dp[j - w[i]] + v[i];
    assert(dp[5] == 7);
    printf("%d\n", dp[5]);
    return 0;
}
