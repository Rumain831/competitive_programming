#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<ll, int>;

//Tags: dp, セグ木

template<class Tr=int>
struct segtree{
  int N;
  Tr iden;
  vector<Tr> tree;
 
  Tr op(Tr a, Tr b){return min(a, b);}
  
  int pow2(int n){
    int ans=1;
    while(ans<n) ans*=2;
    return ans;
  }

  //aの型に注意
  void build(int n){
    N=pow2(n);
    iden=1e9;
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
  int n, d; cin >> n >> d;
  vector<ll> w(n), id(n);
  vector<P> val;
  {
    for(int i=0; i<n; i++) cin >> w[i], val.emplace_back(w[i], i);
    sort(begin(val), end(val));
    int c=0;
    for(auto p:val) id[p.second]=c++;
  }
  segtree seg;
  int m=val.size(), ans=1e9;
  seg.build(m);
  for(int i=0; i<n; i++){
    int l=lower_bound(begin(val), end(val), P(w[i]-d, -1))-begin(val);
    int r=upper_bound(begin(val), end(val), P(w[i]+d, n+1))-begin(val); r--;
    int x=seg.query(l, r);
    if(x>n) seg.update(id[i], -1), ans=min(ans, n-1);
    else{
      int dp=i+x;
      seg.update(id[i], dp-i-1);
      ans=min(ans, dp+n-1-i);
    }
  }
  cout << ans << endl;
  return 0; 
}