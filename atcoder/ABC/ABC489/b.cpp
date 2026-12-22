#include<iostream>
using namespace std;

//Tags: 全探索

int main(void){
  int n, m; cin >> n >> m;
  int x[101][101]={};
  while(m--){
    int a, b; cin >> a >> b; a--, b--;
    x[a][b]=x[b][a]=1;
  }
  int ans=0;
  for(int i=0; i<n-1; i++)for(int j=i+1; j<n; j++) ans+=x[i][j];
  cout << ans << endl;
  return 0; 
}