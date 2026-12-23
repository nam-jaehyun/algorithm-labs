# prefix_hash.py (일부)
s = "lalalamp"
n = len(s)
H = [0] * (n + 1)          # H[i] = hash of s[0:i]
pw = [1] * (n + 1)         # pw[i] = D^i mod Q
for i, c in enumerate(s):
    H[i + 1] = (H[i] * D + ord(c)) % Q
    pw[i + 1] = pw[i] * D % Q
def sub_hash(l, r):        # hash of s[l:r]
    return (H[r] - H[l] * pw[r - l]) % Q
