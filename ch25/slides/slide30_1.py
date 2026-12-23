def assign_rooms(resv):
    heap, n_rooms, plan = [], 0, {}  # heap: (end, room)
    for s, e, name in sorted(resv):  # by start time
        if heap and heap[0][0] <= s:  # a room is free
            _, room = heapq.heappop(heap)
        else:
            n_rooms += 1
            room = n_rooms
        plan[name] = room
        heapq.heappush(heap, (e, room))
    return n_rooms, plan
