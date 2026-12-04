#include<iostream>
#include<vector>
#include<queue>
using namespace std;
using ll = long long;
using P = pair<ll, ll>;

//Tags: ダイクストラ法, 超頂点

int main(void){
  int n, m; cin >> n >> m;
  vector<ll> a(n);
  for(auto&x:a) cin >> x;
  vector<vector<P>> to(n+1);
  for(int i=0; i<n; i++) to[n].emplace_back(i, a[i]);
  for(int i=0; i<m; i++){
    int u, v; ll c; cin >> u >> v >> c; u--, v--;
    to[u].emplace_back(v, c); swap(u, v);
    to[u].emplace_back(v, c);
  }
  vector<ll> dist(n+1, 1e18);
  priority_queue<P, vector<P>, greater<P>> pri;
  pri.emplace(0, n);
  dist[n]=0;
  while(pri.size()){
    auto [d, id]=pri.top(); pri.pop();
    if(dist[id]!=d) continue;
    for(auto [v, w]:to[id]){
      ll nd=d+w;
      if(dist[v]>nd){
        dist[v]=nd;
        pri.emplace(nd, v);
      }
    }
  }
  for(int i=0; i<n; i++) cout << dist[i] << ' ';
  return 0; 
}