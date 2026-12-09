#Tags: 条件を満たすものの個数

n = int(input())
a = list(map(int, input().split()))
print("Yes" if a.count(0) else "No")