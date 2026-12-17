#include<iostream>
#include<map>
using namespace std;

//Tags: map

int main(void){
  int n, m; cin >> n >> m;
  map<int, int> s, t;
  while(n--){
    int p, x; cin >> p >> x;
    s[p]=x;
  }
  while(m--){
    int q, y; cin >> q >> y;
    t[q]=y;
  }
  int a=0, b=0, c=0;
  for(auto [p, x]:s) a+=(t.count(p)==0);
  for(auto [p, x]:s)if(t.count(p)) b+=(x!=t[p]);
  for(auto [q, y]:t) c+=(s.count(q)==0);
  cout << a << ' ' << b << ' ' << c << endl;
  return 0; 
}