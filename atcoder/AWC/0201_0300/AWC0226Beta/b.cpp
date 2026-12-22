#include<iostream>
using namespace std;

//Tasg: 文字列

int main(void){
  int l; string s; cin >> l >> s;
  int ok[4]={};
  for(auto x:s){
    if(s.size()>=l) ok[0]=1;
    if('A'<=x&&x<='Z') ok[1]=1;
    if('a'<=x&&x<='z') ok[2]=1;
    if('0'<=x&&x<='9') ok[3]=1;
  }
  cout << ok[0]+ok[1]+ok[2]+ok[3] << endl;
  return 0; 
}