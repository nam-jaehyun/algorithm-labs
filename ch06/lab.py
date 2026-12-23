# 독립 실습: Merge Sort

def ms(a):
    if len(a) < 2:
        return a
    (l, r) = (ms(a[:len(a) // 2]), ms(a[len(a) // 2:]))
    out = []
    i = j = 0
    while i < len(l) and j < len(r):
        if l[i] <= r[j]:
            out.append(l[i])
            i += 1
        else:
            out.append(r[j])
            j += 1
    return out + l[i:] + r[j:]
a = [29, 10, 14, 37, 13, 5, 41, 22]
assert ms(a) == sorted(a)
print(ms(a))
