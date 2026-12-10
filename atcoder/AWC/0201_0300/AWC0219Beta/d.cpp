#include<iostream>
#include<vector>
#include<map>
using namespace std;
using ll = long long;

//Tags: 尺取り法, 種類数

int main(void){
  ll n; cin >> n;
  vector<ll> a(n);
  map<int, int> cnt;
  for(auto&x:a) cin >> x, cnt[x]++;
  ll ans=0;
  int r=0, two=0;
  for(auto& [_, x]:cnt) two+=(x>=2);
  if(two==0) ans-=n;
  for(int i=0; i<n; i++){
    if(r<i) r=i;
    while(r<n&&two){
      if(--cnt[a[r]]==1) two--;
      r++;
    }
    if(two==0) ans+=n+1-r;
    if(i<r){
      if(++cnt[a[i]]==2) two++;
    }
  }
  cout << ans << endl;
  return 0; 
}