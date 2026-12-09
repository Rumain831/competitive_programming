#Tags: 幾何, 差分更新

n, l, r = map(int, input().split())
p = []
wx, sw = 0, 0

for _ in range(n):
    x, w = map(int, input().split())
    p.append([x, w])
    wx += x*w
    sw += w

ans = 0

for i in range(n):
    x, w = p[i][0], p[i][1]
    nwx, nsw = wx-x*w, sw-w
    if nsw*l<=nwx<=nsw*r: ans += 1

print(ans)