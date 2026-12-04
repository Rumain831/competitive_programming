#include<iostream>
#include<vector>
using namespace std;

//Tags: ソート
//Level: 2

int main(void){
  int n; cin >> n;
  int ans=0, mx=0;
  vector<int> rev(n); 
  for(int i=0; i<n; i++){
    int a; cin >> a; a--;
    rev[a]=i;
  }
  int last=1e9;
  for(int i=n-1; i>=0; i--){
    if(last<rev[i]){
      cout << i+1 << endl; return 0;
    }
    last=rev[i];
  }
  cout << 0 << endl;
  return 0; 
}