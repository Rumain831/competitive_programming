#include<iostream>
#include<vector>
using namespace std;

//Tags: grid, Simulation

int main(void){
  int h, w, t; cin >> h >> w >> t;
  int r, c, d; cin >> r >> c >> d, r--, c--;
  vector<string> s(h);
  for(auto&x:s) cin >> x;
  int pd=d, ans=0;
  int d1[4]={1, 0, 3, 2};
  int d2[4]={3, 2, 1, 0};
  int di[4]={-1, 0, 1, 0};
  int dj[4]={0, 1, 0, -1};
  while(t--){
    int ni=r, nj=c;
    int nd=pd;
    if(s[r][c]!='.') nd=(s[r][c]=='A'?d1[nd]:d2[nd]), ans++;
    ni+=di[nd], nj+=dj[nd];
    if(ni<0||nj<0||ni>=h||nj>=w) break;
    r=ni, c=nj, pd=nd;
  }
  cout << ans << endl;
  return 0; 
}