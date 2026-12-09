#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: grid, 数え上げ

int main(void){
  int h, w; cin >> h >> w;
  vector<string> s(h);
  vector sum(h, vector<int>(w+1));
  for(auto&x:s) cin >> x;
  for(int i=0; i<h; i++)for(int j=0; j<w; j++) sum[i][j+1]=sum[i][j]+(s[i][j]=='#');
  ll ans=0;
  for(int j1=0; j1<w-1; j1++)for(int j2=j1+1; j2<w; j2++){
    ll cnt=0;
    for(int i=0; i<h; i++){
      int now=sum[i][j2+1]-sum[i][j1];
      if(s[i][j1]=='#'||s[i][j2]=='#'){
        ans+=cnt*(cnt-1)/2;
        cnt=0;
      }
      else if(now==0) cnt++;
    }
    ans+=cnt*(cnt-1)/2;
  }
  cout << ans << endl;
  return 0; 
}