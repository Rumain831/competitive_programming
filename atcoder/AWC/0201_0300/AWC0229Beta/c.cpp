#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: 場合分け

int main(void){
  ll n, d; cin >> n >> d;
  vector<ll> x(n);
  for(auto&y:x) cin >> y;
  sort(begin(x), end(x));
  int l=min(0ll, x[0]), r=max(0ll, x.back());
  if(max(abs(l), abs(r))*2>d){
    cout << -1 << endl; return 0;
  }
  cout << ((r-l)*2<=d?1:2) << endl;
  return 0; 
}