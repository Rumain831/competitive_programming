#Tags: 四則演算
#Level: 1.5

h, w, n, k = map(int, input().split())
r = h*w%n
last = r if r else n
print("YES" if last==k else "NO")