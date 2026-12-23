# 독립 실습: 0/1 Knapsack

w = [2, 3, 4]
v = [3, 4, 5]
dp = [0] * 6
for (wi, vi) in zip(w, v):
    for j in range(5, wi - 1, -1):
        dp[j] = max(dp[j], dp[j - wi] + vi)
assert dp[5] == 7
print(dp)
