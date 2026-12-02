#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: 貪欲法

int main(void){
  int n, m, k; cin >> n >> m >> k;
  vector<ll> w(n);
  for(auto&x:w) cin >> x;
  vector<int> agree(n);
  for(int i=0; i<m-1; i++){
    for(int j=0; j<n; j++){
      int a; cin >> a;
      agree[j]+=a;
    }
  }
  ll ans=0;
  vector<ll> add;
  for(int i=0; i<n; i++){
    ll old=(agree[i]<=m-agree[i]?w[i]:0);
    ll now=(agree[i]+1>m-agree[i]-1?w[i]:0);
    add.emplace_back(now-old);
    ans+=old;
  }
  sort(rbegin(add), rend(add));
  for(int i=0; i<k; i++){
    if(add[i]<0) break;
    ans+=add[i];
  }
  cout << ans << endl;
  return 0; 
}