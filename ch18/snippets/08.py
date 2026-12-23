# matching.py
can = {'P': [1, 2], 'Q': [1], 'R': [2, 3], 'S': [2, 4]}
owner = {}                # zone -> driver
def assign(d, seen):      # augmenting path by DFS
    for z in can[d]:
        if z not in seen:
            seen.add(z)
            if z not in owner or assign(owner[z], seen):
                owner[z] = d    # old driver moved
                return True
    return False
print(sum(assign(d, set()) for d in can),
      *sorted(f'{d}-{z}' for z, d in owner.items()))
