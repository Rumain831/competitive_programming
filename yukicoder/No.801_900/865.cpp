#include<iostream>
#include<vector>
using namespace std;

//Tags: 差分更新
//Level: 3

int main(void){
  int n; cin >> n;
  int m=24;
  vector<int> a(n), sum(n);
  for(auto&x:a) cin >> x;
  int now=0, ans=0;
  for(int i=0; i<m-1; i++) now+=a[i];
  for(int i=m-1; i<n; i++){
    now+=a[i];
    sum[i]=now;
    ans=max(ans, now);
    now-=a[i-m+1];
  }
  int q; cin >> q;
  while(q--){
    int t, v; cin >> t >> v; t--;
    int d=v-a[t];
    int l=max(m-1, t), r=min(n-1, t+m-1);
    for(int j=l; j<=r; j++){
      sum[j]+=d;
      ans=max(ans, sum[j]);
    }
    a[t]=v;
    cout << ans << '\n';
  }
  return 0; 
}