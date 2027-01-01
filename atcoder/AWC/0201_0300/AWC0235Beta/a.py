#Tags: 条件を満たすものの個数

n, l = map(int, input().split())
ans = 0

for _ in range(n):
    a, b = map(int, input().split())
    if b==0 and a>=l: ans += 1

print(ans)