#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: grid, 全探索
//Level: 1.5

int main(void){
  int h, w, k; cin >> h >> w >> k;
  vector<ll> x(k), y(k), v(k);
  for(int i=0; i<k; i++) cin >> x[i] >> y[i] >> v[i], x[i]--, y[i]--;
  ll ans=0;
  for(int i=0; i<h; i++)for(int j=0; j<w; j++){
    for(int p=0; p<k; p++){
      if(x[p]+y[p]>=i+j&&x[p]-y[p]>=i-j) ans+=v[p];
    }
  }
  cout << ans%998244353 << endl;
  return 0; 
}