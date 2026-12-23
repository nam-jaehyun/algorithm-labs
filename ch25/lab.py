# 독립 실습: Two Pointers

a = [1, 2, 4, 7, 11]
(l, r) = (0, len(a) - 1)
while l < r and a[l] + a[r] != 9:
    if a[l] + a[r] < 9:
        l += 1
    else:
        r -= 1
assert l < r and a[l] + a[r] == 9
print(a[l], a[r])
