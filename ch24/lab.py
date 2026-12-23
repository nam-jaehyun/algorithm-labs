# 독립 실습: Fisher-Yates Shuffle (보안용 아님)

import random
r = random.Random(2026)
a = list(range(8))
for i in range(7, 0, -1):
    j = r.randrange(i + 1)
    (a[i], a[j]) = (a[j], a[i])
assert sorted(a) == list(range(8))
print(a)
