#include<iostream>
using namespace std;
using ll = long long;

//Tags: Simulation

int main(void){
  int n, x; cin >> n >> x;
  string s; cin >> s;
  int l=1, r=n;
  int m=s.size();
  for(int i=0; i<m; i++){
    if(s[i]=='L') l++;
    else r--;
    if(x<l||r<x){
      cout << i+1 << endl; return 0;
    }
  }
  cout << 0 << endl;
  return 0; 
}