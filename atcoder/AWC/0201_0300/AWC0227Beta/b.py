#Tags: 文字列

n, t = input().split()
n = int(n)
ans = 0

for _ in range(n):
    s = input()
    if s.count(".")==0: continue
    a = list(s.split("."))
    if a[-1]==t: ans+=1

print(ans)