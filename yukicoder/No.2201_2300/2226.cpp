#include<iostream>
using namespace std;

//Tags: 文字列, 辞書順, 全探索
//Level: 2

string tar="helloworld";
int m=tar.size();

bool judge(string s){
  for(int i=0; i<m; i++){
    if(s[i]=='?') continue;
    if(s[i]!=tar[i]) return false;
  }
  return true;
}
void solve(){
  int n; string s; cin >> n >> s;
  bool ch=false;
  string ans(n, 'z');
  for(int i=n-m; i>=0; i--){
    string t=s;
    if(judge(t.substr(i, m))){
      ch=true;
      for(int p=0; p<m; p++) t[i+p]=tar[p];
      for(auto&p:t)if(p=='?') p='a';
      ans=min(ans, t);
    }
  }
  if(!ch) cout << -1 << '\n';
  else cout << ans << '\n';  
}

int main(void){
  int t; cin >> t;
  while(t--) solve();
  return 0; 
}