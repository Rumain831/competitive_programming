#Tags: Simulation

n, c = map(int, input().split())
ans = 0

for _ in range(n):
    p, t = map(int, input().split())
    if t==1:
        ans += 1
        c += p//10
    else:
        need = (100-p)//10
        if c >= need:
            ans += 1
            c -= need

print(ans, c)