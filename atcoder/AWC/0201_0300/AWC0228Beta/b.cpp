#include<iostream>
using namespace std;

//Tags: 文字列, 全探索

int main(void){
  int n, w; cin >> n >> w;
  string s, t; cin >> s >> t;
  s+=s;
  int ans=0;
  for(int i=0; i<n; i++){
    string now=s.substr(i, w);
    bool ok=true;
    for(int j=0; j<w; j++){
      if(now[j]==t[j]) continue;
      if(t[j]!='?'&&now[j]!=t[j]){
        ok=false; break;
      }
    }
    if(ok) ans++;
  }
  cout << ans << endl;
  return 0; 
}