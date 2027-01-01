#include<iostream>
#include<vector>
#include<map>
#include<set>
#include<algorithm>
using namespace std;
using P = pair<int, int>;

//Tags: 種類数, grid

int main(void){
  int q; cin >> q;
  map<P, int> cnt;
  set<P> put;
  int ans=0;
  while(q--){
    int x, y; cin >> x >> y;
    if(put.count(P(x, y))){
      put.erase(P(x, y));
      for(int dx=0; dx<=1; dx++)for(int dy=0; dy<=1; dy++){
        int nx=x+dx, ny=y+dy;
        if(--cnt[P(nx, ny)]==0) ans--;
      }
    }
    else{
      put.emplace(P(x, y));
      for(int dx=0; dx<=1; dx++)for(int dy=0; dy<=1; dy++){
        int nx=x+dx, ny=y+dy;
        if(++cnt[P(nx, ny)]==1) ans++;
      }
    }
    cout << ans << '\n';
  }
  return 0; 
}