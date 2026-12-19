#include<iostream>
#include<vector>
using namespace std;

//Tags: Simulation

int main(void){
  int n, q; cin >> n >> q;
  vector<int> c(n), a(n);
  for(auto&x:c) cin >> x;
  for(auto&x:a) cin >> x;
  while(q--){
    int s, t; cin >> s >> t; s--, t--;
    int d=min(a[s], c[t]-a[t]);
    a[s]-=d, a[t]+=d;
  }
  for(auto p:a) cout << p << ' ';
  return 0; 
}