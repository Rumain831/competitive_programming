#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: dp

int main(void){
  int n; cin >> n;
  vector<ll> a(n), b(n), c(n);
  for(int i=0; i<n; i++) cin >> a[i] >> b[i] >> c[i];
  vector<ll> dp(2, 1e18);
  dp[0]=0, dp[1]=c[0];
  for(int i=1; i<n; i++){
    vector<ll> old(2, 1e18);
    swap(old, dp);
    for(int p=0; p<2; p++)for(int q=0; q<2; q++){
      ll pu=(p?b[i-1]:a[i-1]), pd=(p?a[i-1]:b[i-1]);
      ll qu=(q?b[i]:a[i]), qd=(q?a[i]:b[i]);
      ll add=(q?c[i]:0);
      dp[q]=min(dp[q], old[p]+abs(pu-qu)+abs(pd-qd)+add);
    }
  }
  cout << min(dp[0], dp[1]) << endl;
  return 0; 
}