#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 区間dp

int main(void){
  int n; cin >> n;
  vector c(n, vector<ll>(n));
  for(auto&x:c)for(auto&y:x) cin >> y;
  vector memo(n, vector<ll>(n, 1e18));
  auto dp=[&](auto dp, int l, int r)->ll {
    if(memo[l][r]!=1e18) return memo[l][r];
    if(l==r) return memo[l][r]=0ll;
    if(r==(l+1)%n) return memo[l][r]=c[l][r];
    int len=(l<=r?r-l+1:r+n-l+1);
    ll ans=1e18;
    ans=min(ans, dp(dp, l, (l+1)%n)+dp(dp, (l+2)%n, r));
    ans=min(ans, dp(dp, (l+1)%n, (r+n-1)%n)+c[l][r]);
    for(int d=4; d<len; d+=2){
      int rr=(l+d-1)%n;
      ans=min(ans, dp(dp, (l+1)%n, (rr+n-1)%n)+c[l][rr]+dp(dp, (rr+1)%n, r));
    }
    return memo[l][r]=ans;
  };
  cout << dp(dp, 0, n-1) << endl;
  return 0; 
}