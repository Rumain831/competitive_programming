#Tags: 条件を満たすものの個数

n, m, x = map(int, input().split())
a = list(map(int, input().split()))
b = list(map(int, input().split()))
now, mi = 0, 0

for y in b:
    now += y
    mi = min(mi, now)

ans = 0

for y in a:
    if y+mi<x: ans += 1

print(ans)
