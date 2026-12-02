#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: bit全探索

int main(void){
  ll n, m, b; cin >> n >> m >> b;
  vector<ll> ok(n), c(n);
  for(int i=0; i<n; i++){
    string t; cin >> c[i] >> t;
    for(int j=0; j<m; j++)if(t[j]=='1') ok[i]+=(1ll<<j);
  }
  ll ans=0, mx=(1<<n);
  for(int i=1; i<mx; i++){
    ll bit=0, now=0;
    for(int j=0; j<n; j++)if(i>>j&1) bit|=ok[j], now+=c[j];
    ll k=__builtin_popcountll(bit);
    if(now<=b) ans=max(ans, k);
  }
  cout << ans << endl;
  return 0; 
}