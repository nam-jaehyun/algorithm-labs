# 독립 실습: Suffix Array와 LCP

s = 'banana'
sa = sorted(range(len(s)), key=lambda i: s[i:])
lcp = [0]
for (a, b) in zip(sa, sa[1:]):
    k = 0
    while b + k < len(s) and a + k < len(s) and (s[a + k] == s[b + k]):
        k += 1
    lcp.append(k)
assert sa == [5, 3, 1, 0, 4, 2] and lcp == [0, 1, 3, 0, 0, 2]
print(sa, lcp)
