#include<iostream>
using namespace std;
using ll = long long;

//Tags: 数え上げ
//Level: 1.5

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
  ll n, mod=998244353; cin >> n;
  cout << modpow(6, n/2, mod) << endl;
  return 0; 
}