#Tags: 時刻, Simulation

n = int(input())
a = list(map(int, input().split()))
now, ans = a[0], 0

for i in range(1, n):
    d = a[i]-a[i-1]
    if d <= 0: d += 86400
    ans += d

print(ans)