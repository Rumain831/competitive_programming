#Tags: 文字列
#Level: 1

s = input()
ans = 0

for x in s:
    if '1'<=x<='9': ans+=ord(x)-ord('0')

print(ans)