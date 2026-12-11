#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//Tags: 貪欲法

int main(void){
  int n, p; cin >> n >> p;
  vector<int> a(n);
  for(auto&x:a) cin >> x;
  sort(begin(a), end(a));
  int ans=0;
  for(int i=0; i<n; i++){
    if(p<a[i]) break;
    else ans++, p++;
  }
  cout << ans << endl;
  return 0; 
}