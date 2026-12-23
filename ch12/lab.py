# 독립 실습: Greedy 동전 거스름돈 반례

a = [4, 3, 1]
x = 6
n = 0
for c in a:
    (q, x) = divmod(x, c)
    n += q
assert n == 3 and 3 + 3 == 6
print('greedy', n, 'optimal', 2)
