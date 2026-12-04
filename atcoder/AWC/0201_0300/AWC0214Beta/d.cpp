#include<iostream>
#include<vector>
using namespace std;

//Tags: grid
//行と列を入れ替えることで、
//11111
//11100
//11100
//のように、0がなす図形が長方形(orなし)なら可能、そうでないなら不可能

int main(void){
  int n, m; cin >> n >> m;
  vector<string> s(n);
  for(auto&x:s) cin >> x;
  int x=0, y=0, zero=0;
  for(int i=0; i<n; i++){
    int cnt=0;
    for(int j=0; j<m; j++) cnt+=(s[i][j]=='1'), zero+=(s[i][j]=='0');
    x+=(cnt==m);
  }
   for(int j=0; j<m; j++){
    int cnt=0;
    for(int i=0; i<n; i++) cnt+=(s[i][j]=='1');
    y+=(cnt==n);
  }
  if(x==n&&y==m) cout << min(n, m) << endl;
  else{
    if((n-x)*(m-y)==zero) cout << x+y << endl;
    else cout << -1 << endl;
  }
  return 0; 
}