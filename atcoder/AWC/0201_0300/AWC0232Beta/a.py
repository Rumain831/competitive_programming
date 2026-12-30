#Tags: 条件分岐

n, l, d, b = map(int, input().split())
p = list(map(int, input().split()))
ans = 0

for x in p:
    if x>=l: x -= d
    else: continue
    if x<=b: ans += 1

print(ans)