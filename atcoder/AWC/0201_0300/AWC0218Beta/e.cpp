#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 木dp, 二乗の木dp

int main(void){
  int n, k; cin >> n >> k;
  vector<ll> c(n);
  for(auto&x:c) cin >> x;
  vector<vector<int>> to(n);
  for(int i=1; i<n; i++){
    int p; cin >> p; p--;
    to[p].push_back(i);
    to[i].push_back(p);
  }
  vector<vector<ll>> dp(n);
  auto merge=[&](vector<ll>& a, vector<ll>& b){
    int p=a.size(), q=b.size();
    int x=min(k+1, p+q-1);
    vector<ll> ans(x, 1e18);
    for(int i=0; i<p; i++)for(int j=0; j<q; j++){
      if(i+j>=x) break;
      ans[i+j]=min(ans[i+j], a[i]+b[j]);
    }
    return ans;
  };
  auto dfs=[&](auto dfs, int now, int par=-1)->void {
    dp[now]={0};
    int ch=0;
    for(auto p:to[now])if(p!=par){
      ch++;
      dfs(dfs, p, now);
      dp[now]=merge(dp[now], dp[p]);
    }
    if(ch==0) dp[now].push_back(0);
    for(int i=1; i<min(k+1, (int)dp[now].size()); i++) dp[now][i]+=c[now];
  };
  dfs(dfs, 0);
  cout << dp[0][k] << endl;
  return 0; 
}