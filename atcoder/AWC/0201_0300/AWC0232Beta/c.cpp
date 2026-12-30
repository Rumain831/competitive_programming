#include<iostream>
#include<vector>
#include<map>
using namespace std;
using ll = long long;

//Tags: 数え上げ

int main(void){
  int n, k; cin >> n >> k;
  map<int, ll> cnt;
  vector<int> a(n);
  for(auto&x:a) cin >> x;
  int l=0;
  ll ans=0;
  for(int i=0; i<n; i++){
    while(l>=0&&i-l>k){
      cnt[a[l]]++, l++;
    }
    ans+=cnt[a[i]];
  }
  cout << ans << endl;
  return 0; 
}