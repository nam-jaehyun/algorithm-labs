# 독립 실습: Insertion Sort

a = [29, 10, 14, 37, 13, 5, 41, 22]
for i in range(1, len(a)):
    (x, j) = (a[i], i - 1)
    while j >= 0 and a[j] > x:
        a[j + 1] = a[j]
        j -= 1
    a[j + 1] = x
assert a == [5, 10, 13, 14, 22, 29, 37, 41]
print(a)
