#include<iostream>
using namespace std;

//Tags: ランレングス圧縮

int main(void){
  int n, k; cin >> n >> k;
  string s; cin >> s;
  int ans=0;
  for(int i=0; i<k; i++){
    int now=i, o=0;
    while(now<n){
      if(s[now]=='o'){
        if(o==0) ans++;
        o=1;
      }
      else o=0;
      now+=k;
    }
  }
  cout << ans << endl;
  return 0; 
}