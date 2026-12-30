#include<iostream>
using namespace std;

//Tags: Simulation

int main(void){
  int n, m; cin >> n >> m;
  int cnt[300005]={};
  int ans=0;
  while(m--){
    int a; cin >> a;
    if(cnt[a]==0) ans++, cnt[a]++;
    else if(a+1<=n&&cnt[a+1]==0) ans++, cnt[a+1]++;
  }
  cout << ans << endl;
  return 0; 
}