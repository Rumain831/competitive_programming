#include<iostream>
#include<vector>
#include<map>
#include<tuple>
#include<algorithm>
using namespace std;
using ll = long long;
using qu = tuple<ll, ll, ll, ll>;

//Tags: 平面走査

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
    if(r<l) return 0ll;
    return sum(r)-sum(l-1);
  }
};


int main(void){
  int n; cin >> n;
  vector<qu> event;
  map<ll, int> dict, mp;
  for(int i=0; i<n; i++){
    ll x, y, a, b; cin >> x >> y >> a >> b;
    event.emplace_back(x, 1, y, y+b);
    event.emplace_back(x+a, -1, y, y+b);
    event.emplace_back(x+a, 0, y, y+b);
    for(int d=-1; d<=1; d++) mp[y+d]++, mp[y+b+d]++;
  }
  {
    int c=1;
    for(auto [x, _]:mp){
      dict[x]=c++;
    }
  }
  sort(begin(event), end(event));
  ll ans=0, id=0, m=event.size(), p=dict.size();
  BIT bit(p);
  while(id<m){
    ll nx=get<0>(event[id]);
    while(id<m){
      auto [x, t, y, yb]=event[id];
      if(x!=nx) break;
      if(t!=0){
        int vi=dict[y];
        bit.add(vi, t);
      }
      else{
        int l=dict[y+1], r=dict[yb-1];
        ans+=bit.range(l, r);
      }
      id++;
    }
  }
  cout << ans << endl;
  return 0; 
}