#Tags: Simualtion

n = int(input())
a = list(map(int, input().split()))
ans, now = 0, 1

for x in a:
    if now == x: continue
    ans += (2 if x+now==7 else 1)
    now = x

print(ans)