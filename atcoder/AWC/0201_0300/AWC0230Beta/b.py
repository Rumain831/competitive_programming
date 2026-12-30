#Tags: 愚直

n, x = map(int, input().split())
mx, id = -1, -1

for i in range(n):
    a, b = map(int, input().split())
    if a > x: continue
    if mx < b:
        mx = b
        id = i+1

print(id)