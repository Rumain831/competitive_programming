#Tags: grid

h, w = map(int, input().split())
ans = 0

for _ in range(h):
    s = input()
    if s.count('B')>s.count('W'): ans += 1

print(ans)