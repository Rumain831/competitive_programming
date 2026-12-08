#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 木, オイラーツアー, imos法
//解説の方がスマート

int main(void){
  int n; cin >> n;
  vector<ll> w(n), c(n);
  ll sum=0;
  for(int i=0; i<n; i++) cin >> w[i] >> c[i], sum+=w[i];
  vector<vector<int>> to(n);
  for(int i=0; i<n-1; i++){
    int u, v; cin >> u >> v; u--, v--;
    to[u].push_back(v); swap(u, v);
    to[u].push_back(v);
  }
  vector<ll> sub(n), in(n), out(n), imos(2*n);
  int t=0;
  auto dfs=[&](auto dfs, int now, int par=-1)->ll {
    in[now]=t++;
    for(auto p:to[now])if(p!=par){
      dfs(dfs, p, now);
      sub[now]+=sub[p];
    }
    out[now]=t++;
    for(auto p:to[now])if(p!=par){
      ll nw=sum-sub[p];
      if(nw<=c[now]) imos[in[p]]++, imos[out[p]]--;
    }
    if(par!=-1){
      if(sub[now]+w[now]<=c[now]) imos[in[0]]++, imos[in[now]]--, imos[out[now]]++;
    }
    if(sum<=c[now]) imos[in[now]]++, imos[in[now]+1]--;
    sub[now]+=w[now];
    return sub[now];
  };
  dfs(dfs, 0);
  for(int i=1; i<2*n; i++) imos[i]+=imos[i-1];
  int ans=0;
  for(int i=0; i<n; i++) ans+=(imos[in[i]]==n);
  cout << ans << endl;
  return 0; 
}