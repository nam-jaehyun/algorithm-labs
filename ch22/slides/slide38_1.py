import math
def sieve(n):
    is_p = bytearray([1]) * (n + 1)
    is_p[0:2] = b'\x00\x00'
    for p in range(2, math.isqrt(n) + 1):
        if is_p[p]:
            is_p[p * p::p] = bytes(len(is_p[p * p::p]))
    return [i for i in range(n + 1) if is_p[i]]
