#include<iostream>
#include<vector>
using namespace std;

//Tags: 累積和

int main(void){
  int n, k, w; cin >> n >> k >> w;
  vector<int> a(n), b(n), sum(n+1);
  int base=0;
  for(int i=0; i<n; i++){
    cin >> a[i] >> b[i];
    if(a[i]>=b[i]) base++;
    else if(a[i]+w>=b[i]) sum[i+1]++;
    sum[i+1]+=sum[i];
  }
  int ans=base;
  for(int i=0; i<n-k+1; i++){
    int add=sum[i+k]-sum[i];
    ans=max(ans, base+add);
  }
  cout << ans << endl;
  return 0; 
}