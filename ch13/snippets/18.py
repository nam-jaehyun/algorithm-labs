# knap_best.py
def best_first(items, cap):                           # items: v/w 내림차순
    best, states = 0, 0
    heap = [(-bound(items, cap, 0, 0, 0), 0, 0, 0)]      # (-상한, i, w, v)
    while heap:
        nb, i, w, v = heapq.heappop(heap)                # 상한이 가장 큰 상태
        states, best = states + 1, max(best, v)
        if i == len(items) or -nb <= best:
            continue                                     # 한정
        _, wi, vi = items[i]
        for w2, v2 in ((w + wi, v + vi), (w, v)):        # 넣기, 빼기
            if w2 <= cap:
                heapq.heappush(heap, (-bound(items, cap, i + 1, w2, v2), i + 1, w2, v2))
    return best, states
