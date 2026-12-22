#Tags: 条件を満たすものの個数

n, x = map(int, input().split())
ans = 0

for _ in range(n):
    a, b = map(int, input().split())
    if a==x or b==x: ans+=1

print(ans) 