#include<iostream>
#include<map>
using namespace std;
using ll = long long;
using P = pair<int, int>;

//Tags: 数え上げ

int main(void){
  int n; cin >> n;
  map<P, ll> cnt;
  ll ans=0;
  while(n--){
    int a, b; cin >> a >> b;
    ans+=cnt[P(b, a)];
    cnt[P(a, b)]++;
  }
  cout << ans << endl;
  return 0; 
}