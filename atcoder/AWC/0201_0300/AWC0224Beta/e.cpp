#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: DAG, 二部グラフ, 数え上げ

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

pair<vector<ll>, vector<ll>> factorial(int n, ll mod){
  vector<ll> fact(n+1, 1), invfact(n+1, 1);
  for(ll i=2; i<=n; i++) fact[i]=fact[i-1]*i%mod;
  invfact[n]=modpow(fact[n], mod-2, mod);
  for(ll i=n-1; i>=1; i--) invfact[i]=invfact[i+1]*(i+1)%mod;
  return {fact, invfact};
}

int main(void){
  int n, m; cin >> n >> m;
  vector<string> s(n);
  vector<vector<int>> to(n+m); //0-n-1 聞き取り, n-n+m-1 発表
  for(int i=0; i<n; i++){
    string t; cin >> t; s[i]=t;
    for(int j=0; j<m; j++){
      if(t[j]=='0') to[i].push_back(n+j);
      else to[n+j].push_back(i);
    }
  }
  vector<int> deg(n+m);
  for(int i=0; i<n+m; i++)for(auto p:to[i]) deg[p]++;
  queue<int> qu;
  for(int i=0; i<n+m; i++)if(deg[i]==0) qu.push(i);
  ll ans=1, mod=998244353, p=0;
  auto [fact, inv]=factorial(n+m+1, mod);
  while(qu.size()){
    queue<int> old;
    swap(old, qu);
    ll k=old.size();
    while(old.size()){
      int now=old.front(); old.pop();
      p++;
      for(auto p:to[now])if(--deg[p]==0) qu.push(p);
    }
    ans*=fact[k], ans%=mod;
  }
  if(p!=n+m) cout << 0 << endl;
  else cout << ans << endl;
  return 0; 
}