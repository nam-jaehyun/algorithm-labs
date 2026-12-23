# 독립 실습: Coin Change와 도달 불가능 State

def coins(a, n):
    dp = [0] + [float('inf')] * n
    for x in range(1, n + 1):
        for c in a:
            if 0 < c <= x and dp[x - c] != float('inf'):
                dp[x] = min(dp[x], dp[x - c] + 1)
    return -1 if dp[n] == float('inf') else dp[n]
assert coins([1, 5, 7], 10) == 2 and coins([4, 6], 5) == -1
print(coins([1, 5, 7], 10), coins([4, 6], 5))
