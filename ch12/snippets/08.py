# huffman_pq.py
def huffman(freq):
    items = enumerate(freq.items())
    pq = [(f, i, w) for i, (w, f) in items]
    heapq.heapify(pq)
    i = len(pq)
    while len(pq) > 1:
        fa, _, a = heapq.heappop(pq)
        fb, _, b = heapq.heappop(pq)
        heapq.heappush(pq, (fa + fb, i, (b, a)))
        i += 1
    return pq[0][2]

def codes(t, code=''):
    if isinstance(t, str):
        return {t: code}
    return (codes(t[0], code + '0')
            | codes(t[1], code + '1'))
