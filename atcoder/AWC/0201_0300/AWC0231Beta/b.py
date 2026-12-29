#Tags: 条件を満たすものの個数

l = input()
s = input()
a = [0 if x in l else 1 for x in s]
print(sum(1 if a[i]!=a[i+1] else 0 for i in range(len(a)-1)))