import bisect
 
s = [5, 10, 13, 14, 22, 29, 37, 41]
print(37 in s)                    # 선형 탐색
print(bisect.bisect_left(s, 37))  # 이진 탐색
