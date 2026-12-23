from itertools import permutations, combinations
from math import perm, comb
print(["".join(p) for p in permutations("ABC")])
print(len(list(permutations("ABCD", 3))), perm(4, 3))
print(["".join(c) for c in combinations("12345", 3)])
print(len(list(combinations(range(8), 3))), comb(8, 3))
print(perm(8, 3), comb(30, 15), comb(60, 30))
