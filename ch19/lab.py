# 독립 실습: KMP 겹치는 Pattern 검색

def kmp(s, p):
    pi = [0] * len(p)
    j = 0
    for i in range(1, len(p)):
        while j and p[i] != p[j]:
            j = pi[j - 1]
        if p[i] == p[j]:
            j += 1
        pi[i] = j
    out = []
    j = 0
    for (i, c) in enumerate(s):
        while j and c != p[j]:
            j = pi[j - 1]
        if c == p[j]:
            j += 1
        if j == len(p):
            out.append(i - j + 1)
            j = pi[j - 1]
    return out
assert kmp('ababa', 'aba') == [0, 2]
print(kmp('ababa', 'aba'))
