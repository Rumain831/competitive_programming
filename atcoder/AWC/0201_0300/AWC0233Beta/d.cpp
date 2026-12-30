#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: dp

int main(void){
  int n; cin >> n;
  vector<ll> dp(2, -1e18);
  dp[0]=0;
  for(int i=0; i<n; i++){
    char t; ll r, c; cin >> t >> r >> c;
    int st=t-'A';
    vector<ll> old(2, -1e18);
    swap(old, dp);
    for(int j=0; j<2; j++){
      dp[j]=max(dp[j], old[j]);
      dp[j^1]=max(dp[j^1], old[j]-c);
      if(st==j) dp[j^1]=max(dp[j^1], old[j]+r);
    }
  }
  cout << max(dp[0], dp[1]) << endl;
  return 0; 
}