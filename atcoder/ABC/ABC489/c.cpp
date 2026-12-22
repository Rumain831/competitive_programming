#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//Tags: 二分探索

int main(void){
  int n, q; cin >> n >> q;
  vector<int> ls, rs;
  for(int i=0; i<n; i++){
    int l, r; cin >> l >> r;
    ls.push_back(l);
    rs.push_back(r);
  }
  sort(begin(ls), end(ls));
  sort(begin(rs), end(rs));
  while(q--){
    int s, e; cin >> s >> e;
    int x=upper_bound(begin(rs), end(rs), s)-begin(rs);
    int y=end(ls)-lower_bound(begin(ls), end(ls), e);
    cout << x+y << '\n';
  }
  return 0; 
}