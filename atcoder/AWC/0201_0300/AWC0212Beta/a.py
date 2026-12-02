#Tags: 条件を満たすものの個数

n, k = map(int, input().split())
a = list(map(int, input().split()))
ans, tar = 0, k*a[0]

for i in range(n):
    if tar%a[i] == 0: ans += 1

print(ans)