#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: 場合分け, 考察
//Level: 1.5

void solve(){
  int n; cin >> n;
  vector<ll> plus, minus;
  for(int i=0; i<n; i++){
    ll a; cin >> a;
    if(a>=0) plus.emplace_back(a);
    else minus.emplace_back(a);
  }
  sort(begin(plus), end(plus));
  sort(rbegin(minus), rend(minus));
  if(minus.empty()){
    cout << plus[0]*plus.back() << '\n'; return;
  }
  if(plus.empty()){
    cout << minus[0]*minus.back() << '\n'; return;
  }
  cout << plus[0]*minus[0] << '\n';
}

int main(void){
  int t; cin >> t;
  while(t--) solve();
  return 0; 
}