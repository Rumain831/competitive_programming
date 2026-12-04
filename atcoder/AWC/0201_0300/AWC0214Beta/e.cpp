#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
using namespace std;
using ll = long long;
using tu = tuple<ll, int, int>;

//Tags: 木, 主客転倒, UnionFind

struct UnionFind{
  vector<int> par, siz, rank;
  UnionFind(int n) : par(n, -1), siz(n, 1), rank(n, 1) {}  //コンストラクタ
  //根を求めるやつ
  int root(int x){
    if(par[x]==-1) return x;
    else return par[x]=root(par[x]);
  }

  //xを含むグループとyを含むグループとを併合する
  bool unite(int x, int y){
    x=root(x); y=root(y);
    if(x==y) return false;
    if(rank[x]<rank[y]) swap(x, y);
    if(rank[x]==rank[y]) rank[x]++;
    par[y]=x;
    siz[x]+=siz[y];
    return true;
  }

  int size(int x){
    return siz[root(x)];
  }

  bool same(int u, int v){
    return root(u)==root(v);
  }

};


int main(void){
  int n; cin >> n;
  vector<tu> edge;
  for(int i=0; i<n-1; i++){
    int u, v; ll w; cin >> u >> v >> w; u--, v--;
    edge.emplace_back(w, u, v);
  }
  sort(begin(edge), end(edge));
  ll mx=0, mi=0, mod=998244353;
  {
    UnionFind uf(n);
    for(auto [w, u, v]:edge){
      mx+=w*uf.size(u)%mod*uf.size(v)%mod, mx%=mod;
      uf.unite(u, v); 
    }
    reverse(begin(edge), end(edge));
  }
  {
    UnionFind uf(n);
    for(auto [w, u, v]:edge){
      mi+=w*uf.size(u)%mod*uf.size(v)%mod, mi%=mod;
      uf.unite(u, v); 
    }
  }
  ll ans=(mx-mi+mod)%mod;
  cout << ans << endl;
  return 0; 
}