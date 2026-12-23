/* 독립 실습: Coin Change와 도달 불가능 State */
#include <assert.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int coins(int *a, int k, int n) {
    int dp[n + 1];
    dp[0] = 0;
    for (int i = 1; i <= n; i++) {
        dp[i] = INT_MAX;
        for (int j = 0; j < k; j++)
            if (a[j] > 0 && a[j] <= i && dp[i - a[j]] != INT_MAX && dp[i - a[j]] + 1 < dp[i])
                dp[i] = dp[i - a[j]] + 1;
    }
    return dp[n] == INT_MAX ? -1 : dp[n];
}
int main(void) {
    int a[] = {1, 5, 7}, b[] = {4, 6};
    assert(coins(a, 3, 10) == 2 && coins(b, 2, 5) == -1);
    printf("%d %d\n", coins(a, 3, 10), coins(b, 2, 5));
    return 0;
}
