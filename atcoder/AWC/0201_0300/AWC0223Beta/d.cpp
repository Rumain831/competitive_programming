#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: 累積

int main(void){
  int q; cin >> q;
  multiset<ll> pos;
  ll a=1, b=0; //ax+b
  while(q--){
    int t; cin >> t;
    if(t==1){
      ll x; cin >> x;
      pos.emplace((x-b)/a);
    }
    else if(t==2){
      ll c; cin >> c;
      a*=-1, b=-b+c*2;
    }
    else{
      ll x=(a==1?*begin(pos):*rbegin(pos));
      cout << a*x+b << '\n';
      pos.erase(pos.find(x));
    }
  }
  return 0; 
}