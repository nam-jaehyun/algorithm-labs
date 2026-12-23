# 독립 실습: Z 알고리즘

def zfun(s):
    z = [0] * len(s)
    l = r = 0
    for i in range(1, len(s)):
        if i < r:
            z[i] = min(r - i, z[i - l])
        while i + z[i] < len(s) and s[z[i]] == s[i + z[i]]:
            z[i] += 1
        if i + z[i] > r:
            (l, r) = (i, i + z[i])
    return z
z = zfun('aba#ababa')
assert [i - 4 for (i, v) in enumerate(z) if i >= 4 and v == 3] == [0, 2]
print(z)
