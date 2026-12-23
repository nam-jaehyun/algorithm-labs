# 독립 실습: 분할 정복 최댓값

def mx(a):
    if len(a) == 1:
        return a[0]
    m = len(a) // 2
    return max(mx(a[:m]), mx(a[m:]))
assert mx([29, 10, 14, 37, 13, 5, 41, 22]) == 41
print(41)
