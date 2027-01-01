#include<iostream>
#include<vector>
using namespace std;

//Tags: Simulation

int main(void){
  int n, m; cin >> n >> m;
  vector<int> a(n), up(n);
  for(int i=0; i<n; i++) cin >> a[i];
  up=a;
  int pre=0;
  while(m--){
    int t; cin >> t;
    int dt=t-pre;
    for(int i=0; i<n; i++){
      up[i]=max(0, up[i]-dt);
      up[i]=a[i]-up[i];
    }
    pre=t;
  }
  for(auto p:up) cout << p << ' ';
  return 0; 
}