#Tags: 文字列

n = int(input())
a = list(map(int, input().split()))
ta, ao = a.count(1), a.count(2)

if ta == ao: print("Draw")
else: print("Takahashi" if ta>ao else "Aoki")