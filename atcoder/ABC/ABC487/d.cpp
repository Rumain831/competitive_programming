#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<ll, ll>;

//Tags: grid, ad-hoc

int main(void){
  int n, m; cin >> n >> m;
  vector<P> s;
  for(int i=0; i<n; i++){
    int r, c; cin >> r >> c; s.emplace_back(r, c);
  }
  set<P> tar, lis;
  for(int i=0; i<m; i++){
    int r, c; cin >> r >> c; 
    tar.emplace(r, c);
  }
  lis=tar;
  sort(begin(s), end(s));
  vector<P> ans;
  for(int i=0; i<2; i++){
    auto [sx, sy]=(i?s[0]:s.back());
    auto [tx, ty]=(i?*begin(tar):*rbegin(tar));
    ll dx=tx-sx, dy=ty-sy;
    ans.emplace_back(dx, dy);
    bool ok=true;
    for(auto [x, y]:s){
      if(lis.count(P(x+dx, y+dy))==0){
        ok=false; break;
      }
    }
    if(!ok) break;
    for(auto [x, y]:s){
      tar.erase(P(x+dx, y+dy));
    }
    if(tar.empty()) break;
  }
  if(tar.size()) cout << -1 << endl;
  else{
    cout << ans.size() << endl;
    for(auto [p, q]:ans) cout << p << ' ' << q << endl;
  }
  return 0; 
}