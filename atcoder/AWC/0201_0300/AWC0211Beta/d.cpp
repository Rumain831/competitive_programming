#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 文字列, dp, 数え上げ

int main(void){
  int n, m; cin >> n >> m;
  string a, b, t; cin >> a >> b >> t;
  vector<ll> dp(n+1);
  dp[0]=1;
  ll mod=998244353;
  for(int i=0; i<n+m; i++){
    vector<ll> old(n+1);
    swap(old, dp);
    for(int j=0; j<=n; j++){
      if(j+1<=n&&a[j]==t[i]) dp[j+1]+=old[j], dp[j+1]%=mod;
      int x=i+1-j;
      if(x<=m&&b[x-1]==t[i]) dp[j]+=old[j], dp[j]%=mod;
    }
  }
  cout << dp[n] << endl;
  return 0; 
}