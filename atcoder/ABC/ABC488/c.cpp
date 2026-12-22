#include<iostream>
#include<vector>
using namespace std;

//Tags: 全探索

int main(void){
  int n; string s; cin >> n >> s;
  int one=0;
  for(auto p:s) one+=(p=='1');
  int ans=1e9, now=0;
  for(int i=0; i<one-1; i++) now+=(s[i]=='1');
  for(int i=one-1; i<n; i++){
    now+=(s[i]=='1');
    ans=min(ans, one-now);
    now-=(s[i-one+1]=='1');
  }
  cout << ans << endl;
  return 0; 
}