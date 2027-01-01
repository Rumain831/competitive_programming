#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<ll, int>;

//Tags: dp, セグ木, top2

const ll inf = 1e18;
struct info{
  P a={inf, -1};
  P b={inf, -2};
  void add(P x){
    if(a.second==x.second){
      a=min(a, x);
      return;
    }
    b=min(b, x);
    if(a>b) swap(a, b);
  }
};

template<class Tr=info>
struct segtree{
  int N;
  Tr iden;
  vector<Tr> tree;
 
  Tr op(Tr a, Tr b){
    a.add(b.a);
    a.add(b.b);
    return a;
  }
  
  int pow2(int n){
    int ans=1;
    while(ans<n) ans*=2;
    return ans;
  }

  //aの型に注意
  void build(int n){
    N=pow2(n);
    iden=info();
    tree.resize(2*N, iden);
  }

  void update(int node, ll p, ll c){  //0-indexed
    int i=node+N;
    tree[i].add({p, c}); i/=2;
    while(i>0){
      tree[i]=op(tree[2*i], tree[2*i+1]); i/=2;
    }
    return;
  }

  Tr query(int s, int t){  //0-indexed
    int left=s+N, right=t+N;
    Tr ansl=iden, ansr=iden;
    while(left<=right){
      if(left%2==1){
        ansl=op(ansl, tree[left]); left++;
      }
      if(right%2==0){
        ansr=op(tree[right], ansr); right--;
      }
      left/=2, right/=2;
    }
    return op(ansl, ansr);
  }
};


int main(void){
  ll n, k; cin >> n >> k;
  vector<ll> c(n), a(n);
  for(int i=0; i<n; i++) cin >> c[i] >> a[i];
  segtree seg;
  seg.build(n);
  seg.update(0, a[0], c[0]);
  for(int i=1; i<n; i++){
    int l=max<int>(0, i-k), r=i-1;
    auto val=seg.query(l, r);
    if(val.a.first==inf) continue;
    if(val.a.second==c[i]){
      if(val.b.first==inf) continue;
      seg.update(i, val.b.first+a[i],  c[i]);
    }
    else seg.update(i, val.a.first+a[i], c[i]);
  }
  auto ans=seg.query(n-1, n-1);
  if(ans.a.first==inf) cout << -1 << endl;
  else cout << ans.a.first << endl;
  return 0; 
}