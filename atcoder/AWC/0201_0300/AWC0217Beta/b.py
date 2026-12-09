#Tags: grid

h, w = map(int, input().split())
s = [input() for i in range(h)]

for j in range(w):
    cnt = sum(1 if s[i][j]=='o' else 0 for i in range(h))
    if cnt == h:
        print(j+1)
        exit()

print(-1)