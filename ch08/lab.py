# 독립 실습: Binary Search

def bs(a, x):
    (l, r) = (0, len(a) - 1)
    while l <= r:
        m = (l + r) // 2
        if a[m] == x:
            return m
        if a[m] < x:
            l = m + 1
        else:
            r = m - 1
    return -1
a = [5, 10, 13, 14, 22, 29, 37, 41]
assert bs(a, 37) == 6 and bs(a, 6) == -1
print(bs(a, 37))
