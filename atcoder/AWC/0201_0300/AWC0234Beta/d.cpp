#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<ll, ll>;

int main(void){
  int n; cin >> n;
  vector<ll> a(n), b(n), w(n), s(n);
  for(int i=0; i<n; i++){
    cin >> a[i] >> b[i] >> w[i] >> s[i];
  }
  ll ans=0, id=0, t=0;
  queue<P> normal, pri;
  while(id<n){
    t=max(t, a[id]);
    while(id<n&&a[id]<=t){
      if(b[id]) pri.emplace(a[id]+w[id], s[id]);
      else normal.emplace(a[id]+w[id], s[id]);
      id++;
    }
    int lim=(id<n?a[id]-1:2e9+10);
    while(pri.size()){
      auto [nt, S]=pri.front(); pri.pop();
      if(nt>=t){
        ans++;
        t+=S;
      }
      if(t>lim) break;
    }
    while(normal.size()){
      auto [nt, S]=normal.front(); normal.pop();
      if(nt>=t){
        ans++;
        t+=S;
      }
      if(t>lim) break;
    }
  }
  cout << ans << ' ' <<  t << endl;
  return 0; 
}