#include<iostream>
#include<vector>
using namespace std;

//Tags: bit全探索, 数え上げ
//自由に割り当てられる個数をcとして、2^cでもいい (矛盾する場合は除く)

int main(void){
  int n, m; cin >> n >> m;
  int ans=0, mx=(1<<n);
  vector<string> s(m), t(m);
  for(int i=0; i<m; i++) cin >> s[i] >> t[i];
  for(int i=0; i<mx; i++){
    bool ok=true;
    for(int j=0; j<m; j++)for(int k=0; k<n; k++){
      int must=((i>>k&1)?0:(s[j][k]=='1'?1:0));
      if(t[j][k]-'0'!=must){
        ok=false; break;
      }
    }
    if(ok) ans++;
  }
  cout << ans << endl;
  return 0; 
}