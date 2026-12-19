#include<iostream>
#include<vector>
using namespace std;

//Tags: grid

int main(void){
  int n, q; cin >> n >> q;
  vector a(n, vector<int>(n));
  for(auto&x:a)for(auto&y:x) cin >> y;
  int x=0;
  while(q--){
    int t; cin >> t;
    if(t==1){
      x=(x+1)%4;
    }
    else{
      int r, c; cin >> r >> c; r--, c--;
      for(int i=0; i<x; i++){
        int nr=n-1-c, nc=r;
        r=nr, c=nc;
      }
      cout << a[r][c] << '\n';
    }
  }
  return 0; 
}