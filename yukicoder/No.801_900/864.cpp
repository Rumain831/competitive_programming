#include<iostream>
using namespace std;
using ll = long long;

//Tags: 整数
//Level: 2.5

int main(void){
  ll n, k; cin >> n >> k;
  ll ans=0;
  for(ll i=2; i*i<=k; i++){
    if(k%i) continue;
    ll j=k/i;
    if(i>n*2||j==1||j>n*2) continue;
    auto f=[&](ll x){
      return max(0ll, min(n, x-1)-max(1ll, x-n)+1);
    };
    ll add=f(i)*f(j);
    if(i!=j) add*=2;
    ans+=add;
  }
  cout << ans << endl;
  return 0; 
}