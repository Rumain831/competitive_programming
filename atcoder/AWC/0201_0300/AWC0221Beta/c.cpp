#include<iostream>
#include<vector>
using namespace std;

//Tags: mex

int main(void){
  int n, q; cin >> n >> q;
  vector<int> seen(n+2);
  int ans=1;
  while(q--){
    int t; cin >> t;
    seen[t]++;
    while(seen[ans]) ans++;
    cout << ans-1 << '\n';
  }
  return 0; 
}