#Tags: 四則演算

a, p, q, t = map(int, input().split())
print(p+q*max(0, t-a))