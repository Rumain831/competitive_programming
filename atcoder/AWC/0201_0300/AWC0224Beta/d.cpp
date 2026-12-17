#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<int, int>;

//Tags: イベントソート

int main(void){
  int n, k; cin >> n >> k;
  vector<P> event;
  for(int i=0; i<n; i++){
    int s, t; cin >> s >> t;
    event.emplace_back(s, 1);
    event.emplace_back(t, -1);
  }
  sort(begin(event), end(event));
  int id=0, m=event.size(), cnt=0, ans=0, pre=-1;
  while(id<m){
    int nt=event[id].first;
    while(id<m){
      auto [t, d]=event[id];
      if(t!=nt) break;
      cnt+=d;
      id++;
    }
    if(cnt==k){
      if(pre==-1) pre=nt;
    }
    else{
      if(pre!=-1) ans=max(ans, nt-pre);
      pre=-1;
    }
  }
  cout << ans << endl;
  return 0; 
}