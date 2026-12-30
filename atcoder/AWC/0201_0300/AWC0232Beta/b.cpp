#include<iostream>
using namespace std;

//Tags: 全探索

int main(void){
  int n; string s, t; cin >> n >> s >> t;
  int ans=0;
  for(int d=1; d<n; d++){
    string now(n, '0');
    for(int i=0; i<n; i++){
      if(s[i]=='1'){
        now[i]='1';
        if(i+d<n) now[i+d]='1';
      }
    }
    if(now==t) ans++;
  }
  cout << ans << endl;
  return 0; 
}