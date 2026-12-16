#include<iostream>
using namespace std;

//Tags: 文字列, 場合分け
//Level: 2

int main(void){
  int n; string s; cin >> n >> s;
  for(int i=0; i<n-1; i++)if(s[i]==s[i+1]){
    cout << "YES" << endl; return 0;
  }
  cout << (n<=3?"NO":"YES") << endl;
  return 0; 
}