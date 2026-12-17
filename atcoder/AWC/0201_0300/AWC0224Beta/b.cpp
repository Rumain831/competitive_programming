#include<iostream>
#include<vector>
#include<set>
using namespace std;

//Tags: Simulation

int main(void){
  int n, m, q; cin >> n >> m >> q;
  vector<set<int>> hole(n);
  while(q--){
    int t, x; cin >> t >> x;
    if(t==1){
      x--;
      set<int> old;
      swap(old, hole[x]);
      for(auto p:old) hole[x].insert(m+1-p);
    }
    else{
      for(int i=0; i<n; i++) hole[i].insert(x);
    }
  }
  for(int i=0; i<n; i++) cout << hole[i].size() << ' ';
  return 0; 
}