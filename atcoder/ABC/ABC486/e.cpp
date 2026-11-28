#include<iostream>
#include<vector>
#include<map>
#include<tuple>
#include<algorithm>
using namespace std;
using ll = long long;
using tu = tuple<ll, int, int>;

//Tags: グラフ, dp

void solve(){
  int n, m; cin >> n >> m;
  vector<tu> edge;
  for(int i=0; i<m; i++){
    int u, v; ll c; cin >> u >> v >> c; u--, v--;
    edge.emplace_back(c, u, v);
  }
  vector<ll> dp(n);
  sort(begin(edge), end(edge));
  int id=0;
  while(id<m){
    auto [c, _, __]=edge[id];
    map<int, ll> nxt;
    while(id<m){
      auto [nc, u, v]=edge[id];
      if(nc!=c) break;
      nxt[u]=max(nxt[u], dp[v]+nc);
      nxt[v]=max(nxt[v], dp[u]+nc);
      id++;
    }
    for(auto [pos, v]:nxt) dp[pos]=max(dp[pos], v);
  }
  cout << *max_element(begin(dp), end(dp)) << '\n';
}

int main(void){
  int t; cin >> t;
  while(t--) solve();
  return 0; 
}