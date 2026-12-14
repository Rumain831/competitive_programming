#include<iostream>
using namespace std;
using ll = long long;

//Tags: 数え上げ
//Level: 1

int main(void){
  int l, n; cin >> l >> n;
  ll ans=n;
  while(n--){string s; cin >> s;}
  l-=3;
  while(l){
    ans=ans*8;
    l-=3;
  }
  cout << ans << endl;
  return 0; 
}