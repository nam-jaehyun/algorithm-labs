# 독립 실습: N-Queens Backtracking

def queens(q):
    r = len(q)
    if r == 4:
        return 1
    return sum((queens(q + [c]) for c in range(4) if all((c != v and abs(c - v) != r - i for (i, v) in enumerate(q)))))
assert queens([]) == 2
print(queens([]))
