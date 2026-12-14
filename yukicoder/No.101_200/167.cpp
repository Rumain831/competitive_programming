#include<iostream>
#include<vector>
using namespace std;

//Tags: 整数, 周期性
//Level: 2

int main(void){
  string n, m; cin >> n >> m;
  if(m=="0"){
    cout << 1 << endl; return 0;
  }
  int last=n.back()-'0';
  int seen[10]={};
  int c=0, now=last;
  vector<int> rp;
  while(!seen[now]){
    c++, seen[now]++;
    rp.push_back(now);
    now=(now*last)%10;
  }
  int r=rp.size(), mod=0;
  for(auto p:m){
    int x=p-'0';
    mod=(mod*10+x)%r;
  }
  cout << rp[(mod+r-1)%r] << endl;
  return 0; 
}