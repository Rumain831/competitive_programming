#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: functional graph, ダブリング

int main(void){
  int n; cin >> n;
  vector<int> p(n);
  for(auto&x:p) cin >> x, x--;
  vector db(20, vector<int>(n));
  for(int i=0; i<n; i++) db[0][i]=p[i];
  for(int k=1; k<20; k++)for(int i=0; i<n; i++) db[k][i]=db[k-1][db[k-1][i]];
  vector<ll> cnt(n);
  auto f=[&](int i){
    int m=n, ans=i;
    for(int k=0; k<20; k++){
      if(m>>k&1) ans=db[k][ans];
    }
    return ans;
  };
  for(int i=0; i<n; i++) cnt[f(i)]++;
  ll ans=0;
  for(auto x:cnt) ans+=x*(x-1)/2;
  cout << ans << endl;
  return 0; 
}