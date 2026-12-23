s = "lalalamp"
n = len(s)
sa = sorted(range(n), key=lambda i: s[i:])
 
def lcp(a, b):
    k = 0
    while k < min(len(a), len(b)) and a[k] == b[k]:
        k += 1
    return k
 
lcps = [lcp(s[sa[r - 1]:], s[sa[r]:]) for r in range(1, n)]
print(sa)
print([0] + lcps)
