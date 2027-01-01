#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<ll, int>;

//Tags: イベントソート, 二分探索

int main(void){
  ll n, k, h; cin >> n >> k >> h;
  vector<P> event;
  vector<ll> L(n), R(n);
  for(int i=0; i<n; i++){
    cin >> L[i] >> R[i];
    event.emplace_back(L[i], 1);
    event.emplace_back(R[i], -1);
  }
  event.emplace_back(h, 1);
  event.emplace_back(h, -1);
  sort(begin(event), end(event));
  ll pre=0;
  vector<ll> time;
  int m=event.size(), ei=0, now=0;
  while(ei<m){
    ll t=event[ei].first;
    if(now==k){
      time.push_back(pre);
    }
    while(ei<m){
      auto [nt, d]=event[ei];
      if(nt!=t) break;
      now+=d;
      ei++;
    }
    pre=t;
  }
  time.push_back(h);
  for(int i=0; i<n; i++){
    ll x=*lower_bound(begin(time), end(time), R[i]);
    cout << x-R[i] << '\n';
  }
  return 0; 
}