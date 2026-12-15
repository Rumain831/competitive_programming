#Tags: 条件分岐
#Level: 1.5

a = int(input())
b = int(input())
x = 200000//5000

print(1 if b<=(a+1)*x and a*x<=b+1 else 2)