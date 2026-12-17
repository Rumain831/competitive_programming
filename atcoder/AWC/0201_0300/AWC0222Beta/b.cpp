#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: grid, Simulation

int main(void){
  int h, w, t; cin >> h >> w >> t;
  vector a(h, vector<int>(w));
  for(auto&x:a)for(auto&y:x) cin >> y;
  int di[4]={-1, 0, 1, 0};
  int dj[4]={0, 1, 0, -1};
  while(t--){
    vector minus(h, vector<int>(w));
    for(int i=0; i<h; i++)for(int j=0; j<w; j++){
      for(int k=0; k<4; k++){
        int ni=i+di[k], nj=j+dj[k];
        if(ni<0||nj<0||ni>=h||nj>=w) minus[i][j]++;
        else{
          if(a[ni][nj]==0) minus[i][j]++;
        }
      }
    }
    for(int i=0; i<h; i++)for(int j=0; j<w; j++){
      a[i][j]=max(0, a[i][j]-minus[i][j]);
    }
  }
  ll ans=0;
  for(int i=0; i<h; i++)for(int j=0; j<w; j++) ans+=a[i][j];
  cout << ans << endl;
  return 0; 
}