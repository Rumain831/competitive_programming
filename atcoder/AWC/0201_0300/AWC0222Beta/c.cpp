#include<iostream>
#include<map>
using namespace std;
using ll = long long;

//Tags: map

int main(void){
  int n, k; cin >> n >> k;
  map<int, ll> cnt;
  ll ans=0;
  while(n--){
    int a; cin >> a;
    ans+=cnt[(k-a%k)%k];
    cnt[a%k]++;
  }
  cout << ans << endl;
  return 0; 
}