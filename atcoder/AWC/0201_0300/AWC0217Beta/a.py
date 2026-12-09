#Tags: Simulation
#算数をしてもよいが、制約が小さいので愚直に試してもよい

a, b = map(int, input().split())
ans = 0

while 2*a<b:
    ans += 1
    b -= 1
    a += 1

print(ans)