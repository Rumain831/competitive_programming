#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: 貪欲法

int main(void){
  ll n, k, x; cin >> n >> k >> x;
  vector<ll> ok;
  for(int i=0; i<n; i++){
    ll r, s; cin >> r >> s;
    if(r<=x) ok.push_back(s);
  }
  sort(rbegin(ok), rend(ok));
  ll m=ok.size();
  ll ans=0;
  for(int i=0; i<min(m, k); i++) ans+=ok[i];
  cout << ans << endl;
  return 0; 
}