#include<iostream>
#include<vector>
#include<map>
using namespace std;
using ll = long long;

//Tags: 尺取り法

int main(void){
  int n, k; cin >> n >> k;
  vector<ll> h(n);
  for(auto&x:h) cin >> x;
  ll ans=0, now=0, r=0;
  map<int, ll> cnt; 
  cnt[h[0]]++;
  for(int i=0; i<n-1; i++){
    cnt[h[i]]--;
    if(r<=i) r=i+1, now=0, cnt.clear();
    while(r<n&&now<=k){
      now+=(h[r-1]>h[r]);
      if(now>k){
        now-=(h[r-1]>h[r]);
        break;
      }
      cnt[h[r]]++, r++;
    }
    ans+=cnt[h[i]];
    now-=(h[i]>h[i+1]);
  }
  cout << ans << endl;
  return 0; 
}