# rk_multi.py (일부)
def search_many(text, patterns):
    m = len(next(iter(patterns)))          # same length m
    want = {}                              # hash -> patterns
    for p in patterns:
        want.setdefault(poly_hash(p), set()).add(p)
    h, t, found = pow(D, m - 1, Q), poly_hash(text[:m]), []
    for s in range(len(text) - m + 1):
        if t in want and text[s:s + m] in want[t]:   # check
            found.append((s, text[s:s + m]))
        if s + m < len(text):
            t = ((t - ord(text[s]) * h) * D + ord(text[s + m])) % Q
    return found
