#include<iostream>
using namespace std;

//Tags: Simulation

int main(void){
  int n, m; cin >> n >> m;
  int on[101]={};
  while(n--){int a; cin >> a; on[a]=1;}
  while(m--){
    int x, y; cin >> x >> y;
    on[x]=0, on[y]=1;
  }
  for(int i=1; i<=100; i++)if(on[i]){
    cout << i << ' ';
  }
  return 0; 
}