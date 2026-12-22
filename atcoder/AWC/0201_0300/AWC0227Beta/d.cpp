#include<iostream>
#include<vector>
#include<map>
using namespace std;
using ll = long long;

//Tags: 累積和

int main(void){
  int n; cin >> n;
  vector<ll> a(n), zero={0}, sum={0};
  ll now=0;
  for(auto&x:a){
    cin >> x; now+=x;
    zero.push_back(zero.back()+(now==0));
    sum.push_back(now);
  }
  int ans=zero[n];
  map<ll, int> cnt;
  now=0;
  for(int i=n-1; i>=0; i--){
    ans=max<int>(ans, zero[i+1]+cnt[sum[i+1]]);
    cnt[sum[i+1]]++;
  }
  cout << ans << endl;
  return 0; 
}