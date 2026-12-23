# dijkstra_heap.py: dijkstra
import heapq

def dijkstra(adj, s):
    dist = {v: float('inf') for v in adj}
    dist[s] = 0
    pq = [(0, s)]                    # (거리, 정점) 최소 힙
    while pq:
        d, u = heapq.heappop(pq)     # 가장 가까운 후보
        if d > dist[u]:              # 낡은 항목은 버린다
            continue
        for v, w in adj[u]:
            if d + w < dist[v]:      # 완화
                dist[v] = d + w
                heapq.heappush(pq, (dist[v], v))
    return dist
