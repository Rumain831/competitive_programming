#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 差分更新

int main(void){
  ll n, k, x; cin >> n >> k >> x;
  ll sum=0;
  vector<ll> a(n);
  for(auto&x:a) cin >> x, sum+=x;
  ll ans=1e18, now=0;
  for(int i=0; i<k-1; i++) now+=min(a[i], x);
  for(int i=k-1; i<n; i++){
    now+=min(a[i], x);
    ans=min(ans, sum-now);
    now-=min(a[i-k+1], x);
  }
  cout << ans << endl;
  return 0; 
}