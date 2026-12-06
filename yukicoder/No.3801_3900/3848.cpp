#include<iostream>
#include<vector>
using namespace std;

//Tags: 貪欲法, 整数

int main(void){
  int n, k; cin >> n >> k;
  string ans(k, '9');
  vector<string> a(n);
  for(auto&x:a) cin >> x;
  for(int i=0; i<k; i++){
    char c='9';
    for(int j=0; j<n; j++) c=min(c, a[j][i]);
    ans[i]=c;
  }
  cout << ans << endl;
  return 0; 
}