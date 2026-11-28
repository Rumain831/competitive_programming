#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: dp

int main(void){
  int n; cin >> n;
  vector<ll> l(n), p(n);
  for(int i=0; i<n; i++) cin >> l[i] >> p[i], l[i]--;
  vector<ll> dp(n+1, 1e18);
  dp[0]=0;
  ll ans=1e18;
  for(int i=0; i<n; i++){
    vector<ll> old(n+1, 1e18);
    swap(old, dp);
    for(int j=0; j<=n; j++)if(old[j]!=1e18){
      dp[j]=min(dp[j], old[j]);
      if(j>=l[i]&&j+1<=n){
        if(i==n-1){
          ans=min(ans, old[j]+p[i]);
        }
        dp[j+1]=min(dp[j+1], old[j]+p[i]);
      }
    }
  } 
  cout << (ans==1e18?-1:ans) << endl;
  return 0; 
}