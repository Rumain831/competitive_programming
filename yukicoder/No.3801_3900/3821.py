#Tags: 整数

n = int(input())
while n%17 == 0: n//=17
print("Yes" if n==1 else "No")