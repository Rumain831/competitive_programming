#include<iostream>
#include<vector>
using namespace std;

//Tags: Simulation

int main(void){
  int n, k; cin >> n >> k;
  int ans=0;
  vector<int> col(k, 2e9), used(k, 2e9);
  for(int i=0; i<n; i++){
    int a; cin >> a; a--;
    int pi=-1, old=2e9;
    for(int j=0; j<=k; j++){
      if(j==k){
        ans++;
        col[pi]=a;
        used[pi]=i;
        continue;
      }
      else if(col[j]==a){
        used[j]=i;
        break;
      }
      else if(col[j]==2e9){
        col[j]=a;
        used[j]=i;
        break;
      }
      else{
        if(old>used[j]){
          old=used[j], pi=j;
        }
      }
    }
  }
  cout << ans << endl;
  return 0; 
}