#Tags: 条件分岐
#Level: 1

s = input()
if s[0]=='x':
    t = int(s[1:])
    print((1<<32)-t)
else: print(s)