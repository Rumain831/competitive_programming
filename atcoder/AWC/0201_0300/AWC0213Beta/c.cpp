#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 区間の管理

int main(void){
  ll m, d; cin >> m >> d;
  vector<ll> s(m+1, 1e9), e(m+1, 1e9);
  for(int i=0; i<m; i++) cin >> s[i] >> e[i];
  int id=0;
  while(id<m){
    ll r=s[id];
    while(id<m){
      if(s[id]<=r) r=max(r, e[id]), id++;
      else break;
    }
    ll t=s[id]-r;
    if(t>d){
      cout << "Yes" << endl; return 0;
    }
  }
  cout << "No" << endl;
  return 0; 
}