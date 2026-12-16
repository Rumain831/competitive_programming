#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//Tags: 中央値
//Level: 1

int main(void){
  int n; cin >> n;
  vector<int> a(n);
  for(auto&x:a) cin >> x;
  sort(begin(a), end(a));
  double ans;
  if(n&1) ans=a[n/2];
  else ans=(a[n/2]+a[n/2-1])/2.0;
  printf("%.1f\n", ans);
  return 0; 
}