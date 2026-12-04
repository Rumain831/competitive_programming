#include<iostream>
#include<vector>
using namespace std;

//Tags: 四則演算, 条件を満たすものの個数

int main(void){
  int n, m; cin >> n >> m;
  vector<int> cnt(n);
  for(int i=0; i<m; i++){
    int a; cin >> a; a--;
    cnt[a/2]++;
  }
  int ans=0;
  for(auto x:cnt) ans+=(x>0);
  cout << ans << endl;
  return 0; 
}