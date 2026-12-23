# 독립 실습: 최댓값 탐색

a = [29, 10, 14, 37, 13, 5, 41, 22]
m = a[0]
for x in a[1:]:
    if x > m:
        m = x
assert m == 41
print(m)
