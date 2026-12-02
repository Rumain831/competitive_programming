#include<iostream>
#include<set>
using namespace std;

//Tags: 算数

int main(void){
  int n, l; cin >> l >> n;
  set<int> pos;
  while(n--){
    int x; cin >> x;
    int p=x/l, r=x%l;
    int k=(p&1?l-r:r);
    pos.insert(k);
  }
  cout << pos.size() << endl;
  return 0; 
}