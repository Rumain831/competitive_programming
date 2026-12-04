#Tags: 幾何

n, d, l, r = map(int, input().split())
ans = 0

for _ in range(n):
    x, y = map(int, input().split())
    if l*x <= y*d <= r*x: ans += 1

print(ans)