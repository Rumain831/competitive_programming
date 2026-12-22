#include<iostream>
#include<algorithm>
using namespace std;

//Tags: 文字列

int main(void){
  string s; cin >> s;
  sort(begin(s), end(s));
  s.erase(unique(begin(s), end(s)), end(s));
  cout << s << endl;
  return 0; 
}