#Tags: Simulation

n = int(input())
ans, sw, pos = 0, 0, 0

for _ in range(n):
   x, a = map(int, input().split())
   ans += abs(pos-x)*sw
   sw += a
   pos = x
  
ans += abs(pos)*sw
print(ans)