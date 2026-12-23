def kmp(t, p):
    pi, j, out = failure(p), 0, []
    for i, c in enumerate(t):
        while j > 0 and c != p[j]:
            j = pi[j - 1]
        if c == p[j]:
            j += 1
        if j == len(p):
            out.append(i - len(p) + 1)
            j = pi[j - 1]
    return out
