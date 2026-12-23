# 독립 실습: Euclidean Algorithm과 소수 체

def gcd(a, b):
    while b:
        (a, b) = (b, a % b)
    return a
p = [False, False] + [True] * 19
for i in range(2, 5):
    if p[i]:
        for j in range(i * i, 21, i):
            p[j] = False
assert gcd(48, 18) == 6 and sum(p) == 8
print([i for (i, x) in enumerate(p) if x])
