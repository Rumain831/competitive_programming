#Tags: 条件分岐

n, t = map(int, input().split())
for _ in range(n):
    d, e = map(int, input().split())
    if d>e*t:
        print("No")
        exit()

print("Yes")