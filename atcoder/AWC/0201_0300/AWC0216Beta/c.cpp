#include<iostream>
using namespace std;
using ll = long long;

//Tags: 整数, 差分更新

int main(void){
  int n, m; cin >> n >> m;
  string s; cin >> s;
  ll base=0;
  for(int i=0; i<n; i++) base+=(ll)(i+1)*(s[i]-'0'), base%=m;
  int ans=0;
  for(int i=0; i<n; i++){
    int now=s[i]-'0';
    ll old=(ll)(i+1)*now%m, nb=(base-old+m)%m;
    for(int j=0; j<10; j++)if(now!=j){
      ll add=(ll)(i+1)*j%m;
      if((nb+add)%m==0) ans++;
    }
  }
  cout << ans << endl;
  return 0; 
}