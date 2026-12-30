#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using P = pair<int, int>;

//Tags: 平面走査

int main(void){
  int n; cin >> n;
  vector<P> run(n);
  for(auto&[s, f]:run) cin >> s >> f;
  sort(begin(run), end(run));
  int ans=0, mx=-1;
  for(int i=0; i<n; i++){
    auto [s, f]=run[i];
    if(f<mx) ans++;
    mx=max(mx, f);
  }
  cout << ans << endl;
  return 0; 
}