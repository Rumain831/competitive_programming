#include<iostream>
using namespace std;
using ll = long long;

//Tags: 整数, 約数

ll f(ll mod){
  ll ten=10, ans=1;
  while(ten%mod!=1) ans++, ten=(ten*10ll)%mod;
  return ans;
}

ll gcd(ll a, ll b){
  if(b==0) return a;
  else return gcd(b, a%b);
}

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
  ll a, b, k; cin >> a >> b >> k;
  if(a%2==0||a%5==0){
    cout << -1 << endl; return 0;
  }
  ll na=f(a), mod=998244353;
  if(b%2==0||b%5==0){
    ll x=modpow(10, k*na, mod); 
    x=(x-1+mod)%mod;
    cout << x << endl;
    return 0;
  }
  ll nb=f(b);
  if(na%nb==0){
    cout << -1 << endl; return 0;
  }
  ll g=gcd(na, nb), lcm=na/g*nb;
  ll left=1, right=5e18;
  while(right-left>1){
    ll mid=(left+right)/2;
    ll nx=mid/na-mid/lcm;
    if(nx>=k) right=mid;
    else left=mid;
  }
  ll x=modpow(10, right, mod); 
  x=(x-1+mod)%mod;
  cout << x << endl;
  return 0; 
}