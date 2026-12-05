#include<iostream>
using namespace std;
using ll = long long;

//Tags: 期待値, XOR
//Level: 2

ll modpow(ll a, ll b, ll p){
  a%=p;
  ll ans=1;
  while(b>0){
    if(b%2==1) ans=(ans*a)%p;
    b/=2;
    a=(a*a)%p;
  }
  return ans;
}

int main(void){
  ll n, m, mod=1e9+7; cin >> n >> m;
  ll ans=(modpow(2, m, mod)-1+mod)%mod*modpow(2, mod-2, mod)%mod;
  cout << ans << endl;
  return 0; 
}