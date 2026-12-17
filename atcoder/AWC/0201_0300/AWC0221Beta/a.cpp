#include<iostream>
using namespace std;

//Tags: 文字列

int main(void){
  int n; cin >> n;
  while(n--){
    int a; cin >> a; a--;
    cout << (char)('a'+a);
  }
  return 0; 
}