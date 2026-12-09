#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 累積和

int main(void){
  ll n; cin >> n;
  ll mi=0, now=0;
  for(int i=0; i<n; i++){
    ll s; cin >> s;
    now+=s;
    mi=min(mi, now);
  }
  cout << max(1ll, -mi+1) << endl;
  return 0; 
}