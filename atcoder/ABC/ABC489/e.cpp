#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<int, int>;

//Tasg: 円環, 数え上げ, 差分更新

template<class Tr=ll>
struct BIT{
  int n;
  vector<Tr> bit;
  BIT(int size): n(size), bit(size+1, 0) {};

  void add(int i, Tr x){ //1-indexed
    while(i<=n){
      bit[i]+=x;
      i+=i&-i;
    }
  }

  Tr sum(int i){ //1-indexed
    Tr ans=0;
    while(i>0){
      ans+=bit[i];
      i-=i&-i;
    }
    return ans;
  }

  Tr range(int l, int r){ //1-indexed
    return sum(r)-sum(l-1);
  }
};


int main(void){
  int n, m; cin >> n >> m;
  vector<P> seg;
  for(int i=0; i<n; i++){
    int s, e; cin >> s >> e;
    seg.emplace_back(s, s+e-1);
  }
  sort(begin(seg), end(seg));
  priority_queue<P, vector<P>, greater<P>> pri;
  ll ans=0;
  BIT bit(m*3);
  for(int i=0; i<n; i++){
    auto [s, se]=seg[i];
    while(pri.size()){
      auto [r, l]=pri.top();
      if(r<s+m-1){
        pri.pop();
        pri.emplace(r+m, l+m);
        bit.add(l, -1);
        bit.add(l+m, 1);
      }
      else break;
    }
    ans+=bit.range(1, se+1);
    bit.add(s, 1);
    pri.emplace(se, s);
  }
  cout << ans << endl;
  return 0; 
}