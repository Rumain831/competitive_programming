#Tags: Simulation

n, l, u = map(int, input().split())
t = list(map(int, input().split()))
pre, ans = 0, 0

for x in t:
    now = (1 if x<=l else 0 if x>=u else pre)
    if pre == 0 and now == 1: ans += 1
    pre = now

print(ans)