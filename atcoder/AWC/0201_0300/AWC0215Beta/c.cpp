#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: 差分更新, 全探索

int main(void){
  int n; cin >> n;
  vector<ll> v(n);
  ll x=0, y=0, ans=1e18;
  for(auto&x:v) cin >> x, y+=x;
  for(int i=0; i<n-1; i++){
    y-=v[i], x+=v[i];
    ans=min(ans, abs(x+v[i+1]/2-(y+v[i]/2)));
  }
  cout << ans << endl;
  return 0; 
}