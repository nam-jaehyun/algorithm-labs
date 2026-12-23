# 독립 실습: Modular Exponentiation (교육용 RSA 계산)

def powmod(a, e, m):
    r = 1 % m
    while e:
        if e & 1:
            r = r * a % m
        a = a * a % m
        e >>= 1
    return r
assert powmod(42, 5, 247) == 74 and powmod(74, 173, 247) == 42
print('74 -> 42 (educational only)')
