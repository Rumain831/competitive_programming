#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

//Tags: set

int main(void){
  int n, q; cin >> n >> q;
  vector<int> x(n);
  for(auto&y:x) cin >> y;
  unordered_set<int> out;
  while(q--){
    int t; cin >> t;
    if(t==1){
      int s; cin >> s;
      out.insert(s);
    }
    else if(t==2){
      int a, b; cin >> a >> b; a--, b--;
      int now=x[a]+x[b];
      cout << (out.find(now)!=end(out)?"NO":"YES") << '\n';
    }
    else{
      int l, r; cin >> l >> r; l--;
      int ans=0;
      for(int i=l; i+2<r; i+=3){
        bool add=true;
        if(out.find(x[i]+x[i+1])!=end(out)){add=false; continue;}
        if(out.find(x[i]+x[i+2])!=end(out)){add=false; continue;}
        if(out.find(x[i+1]+x[i+2])!=end(out)){add=false; continue;}
        if(add) ans++;
      }
      cout << ans << '\n';
    }
  }
  return 0; 
}