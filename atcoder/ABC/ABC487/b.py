#Tags: 数学

a, b = map(int, input().split())

if b>=2*a:
    print(-1)
    exit()

ans, two = 0, 1

while 2*a*(two-1) < two*b:
    ans += 1
    two *= 2

print(ans)
