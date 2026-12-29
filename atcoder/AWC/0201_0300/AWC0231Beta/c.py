#Tags: 場合分け

n, s, k, t = map(int, input().split())
x = list(map(int, input().split()))
x.sort()
ans = n//k*t
if n%k == 0: ans -= t

if s<=x[0] or x[-1]<=s:
    ans += max(x[-1], s)-min(x[0], s)
else:
    ans += x[-1]-x[0]+min(s-x[0], x[-1]-s)

print(ans)