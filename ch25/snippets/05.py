# window_max.py (일부)
def window_max(a, k):
    dq, out = deque(), []  # indices; values decrease
    for i, x in enumerate(a):
        while dq and a[dq[-1]] <= x:
            dq.pop()  # never the max again
        dq.append(i)
        if dq[0] <= i - k:
            dq.popleft()  # left the window
        if i >= k - 1:
            out.append(a[dq[0]])
    return out
