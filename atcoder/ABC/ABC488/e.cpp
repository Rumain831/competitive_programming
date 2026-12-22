#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;
using ll = long long;

//Tags: 平均値, 二分探索

pair<vector<ll>, map<ll, int>> cc(vector<ll>& a){ //座標圧縮
  vector<ll> p=a;
  sort(p.begin(), p.end());
  p.erase(unique(p.begin(), p.end()), p.end());
  map<ll, int> f;
  int l=p.size();
  for(int i=0; i<l; i++) f[p[i]]=i+1;
  vector<ll> ans;
  for(auto& x:a) ans.push_back(f[x]);
  return {ans, f};
}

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
  ll n, k; cin >> n >> k;
  vector<ll> a(n);
  for(auto&x:a) cin >> x;
  ll left=0, right=1e10;
  
  auto judge=[&](ll x){
    vector<ll> sum(n+1);
    ll now=0;
    for(int i=0; i<n; i++) sum[i+1]=sum[i]+a[i]-x;
    auto [csum, dict]=cc(sum);
    int m=dict.size();
    BIT bit(m);
    for(int i=0; i<n; i++){
      bit.add(csum[i], 1);
      now+=bit.range(1, csum[i+1]);
    }
    return now>=n*(n+1)/2-k+1;
  };
  while(right-left>1){
    ll mid=(left+right)/2;
    if(judge(mid)) left=mid;
    else right=mid;
  }
  cout << left << endl;
  return 0; 
}