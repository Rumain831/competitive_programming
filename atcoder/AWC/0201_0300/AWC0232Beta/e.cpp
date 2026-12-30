#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<int, ll>;

//Tags: dp, セグ木

template<class Tr=ll>
struct segtree{
  int N;
  Tr iden;
  vector<Tr> tree;
 
  Tr op(Tr a, Tr b){return max(a, b);}
  
  int pow2(int n){
    int ans=1;
    while(ans<n) ans*=2;
    return ans;
  }

  //aの型に注意
  void build(int n){
    N=pow2(n);
    iden=0;
    tree.resize(2*N, iden);
    for(int i=0; i<n; i++) tree[N+i]=iden;
    for(int i=N-1; i>=1; i--) tree[i]=op(tree[2*i], tree[2*i+1]);
  }

  void update(int node, Tr x){  //0-indexed
    int i=node+N;
    tree[i]=op(tree[i], x); i/=2;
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
  int n; cin >> n;
  vector<ll> h(n), r(n), p(n);
  vector<P> vec;
  for(int i=0; i<n; i++){
    cin >> h[i] >> r[i] >> p[i];
    vec.emplace_back(h[i], i);
  }
  sort(begin(vec), end(vec));
  int id=0;
  segtree seg;
  seg.build(n);
  while(id<n){
    auto [H, _]=vec[id];
    vector<P> memo;
    while(id<n){
      auto [nh, bi]=vec[id];
      if(H!=nh) break;
      int L=max<int>(0, bi-r[bi]), R=min<int>(n-1, bi+r[bi]);
      ll x=seg.query(L, R);
      memo.emplace_back(bi, x+p[bi]);
      id++;
    }
    for(auto [bi, x]:memo) seg.update(bi, x);
  }
  cout << seg.query(0, n-1) << endl;
  return 0; 
}