# 독립 실습: Insertion Sort의 비교 횟수

a = [4, 3, 2, 1]
c = 0
for i in range(1, len(a)):
    (x, j) = (a[i], i - 1)
    while j >= 0:
        c += 1
        if a[j] <= x:
            break
        a[j + 1] = a[j]
        j -= 1
    a[j + 1] = x
assert a == [1, 2, 3, 4] and c == 6
print(c)
