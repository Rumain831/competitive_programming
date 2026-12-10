#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using P = pair<int, int>;

//Tags: イベントソート

int main(void){
  int n, q; cin >> n >> q;
  vector<P> event;
  for(int i=0; i<n; i++){
    int x, r; cin >> x >> r;
    event.emplace_back(x-r, 1);
    event.emplace_back(x+r+1, -1);
  }
  vector<int> ans(q);
  for(int i=0; i<q; i++){
    int y; cin >> y;
    event.emplace_back(y, 2+i);
  }
  sort(begin(event), end(event));
  int m=event.size(), now=0, id=0;
  while(id<m){
    int x=event[id].first;
    while(id<m){
      auto [nx, qi]=event[id];
      if(x!=nx) break;
      if(qi<=1) now+=qi;
      else{
        ans[qi-2]=now;
      }
      id++;
    }
  }
  for(auto p:ans) cout << p << '\n';
  return 0; 
}