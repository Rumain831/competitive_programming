#include<iostream>
using namespace std;

//Tags: 条件分岐

int main(void){
  int n; cin >> n;
  while(n--){
    int h; cin >> h;
    if(h>=70) cout << "H";
    else if(h<=29) cout << "S";
    else cout << "M";
  }
  return 0; 
}