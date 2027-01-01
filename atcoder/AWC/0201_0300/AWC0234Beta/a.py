#Tags: 条件分岐

n = int(input())
ans = 0

for _ in range(n):
    a, t = map(int, input().split())
    if t==1: a -= 50
    ans += a

print(ans)