#Tags: 貪欲法

n, m, k = map(int, input().split())
x = list(map(int, input().split()))
x.sort()
print(sum(x[0:k])+(m-k)*x[0])