#include<iostream>
#include<vector>
using namespace std;

//Tags: 全探索

int main(void){
  int n, p; cin >> n >> p;
  int ans=0;
  vector<int> a(n), b(n);
  for(int i=0; i<n; i++) cin >> a[i] >> b[i];
  for(int i=0; i<n-1; i++)for(int j=i+1; j<n; j++){
    int sa=a[i]+a[j], sb=b[i]+b[j];
    if(sb*100>=p*sa) ans++;
  }
  cout << ans << endl;
  return 0; 
}