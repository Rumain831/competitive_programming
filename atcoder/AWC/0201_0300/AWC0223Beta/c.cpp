#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: 貪欲法

int main(void){
  ll n, k, x; cin >> n >> k >> x;
  vector<ll> need;
  for(int i=0; i<n; i++){
    ll a, b; cin >> a >> b;
    if(a>=b) need.push_back(0);
    else need.push_back((b-a+x-1)/x);
  }
  sort(begin(need), end(need));
  int ans=n;
  for(auto x:need){
    if(x<=k) ans--;
    else break;
    k-=x;
  }
  cout << ans << endl;
  return 0; 
}