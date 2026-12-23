import sys
xs = []
prev = sys.getsizeof(xs)
for i in range(1, 41):
    xs.append(i)
    if sys.getsizeof(xs) != prev:
        prev = sys.getsizeof(xs)
        print(len(xs), prev)
