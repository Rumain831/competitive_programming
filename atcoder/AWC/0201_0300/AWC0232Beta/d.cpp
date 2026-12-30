#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 数え上げ

int main(void){
  int n; string s; cin >> n >> s;
  vector<int> num(n);
  for(int i=0; i<n; i++){
    num[i]=(s[i]=='R'?0:s[i]=='G'?1:2);
  }
  ll cnt[3]={};
  ll ans=0;
  for(int i=0; i<n; i++){
    if(i==n-1){
      ans+=cnt[1]+1;
      continue;
    }
    int now=(num[i+1]-num[i]+3)%3, tar=(now-1+3)%3;
    ans+=cnt[tar];
    if(now==2) ans++;
    cnt[now]++;
  }
  cout << ans << endl;
  return 0; 
}