#include<iostream>
using namespace std;

//Tags: 条件分岐, 文字列

int main(void){
  int n; cin >> n;
  string s; cin >> s;
  string t[3]={"Alpha", "Bravo", "Charlie"};
  for(auto x:s){
    cout << t[x-'A'] << ' ';
  }
  return 0; 
}