#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<int, int>;

//Tags: 二分探索, セグ木
//解説のように、尺取り法で良かった

template<class Tr=P>
struct segtree{
  int N;
  Tr iden;
  vector<Tr> tree;
 
  Tr op(Tr a, Tr b){
    return P(max(a.first, b.first), min(a.second, b.second));
  }
  
  int pow2(int n){
    int ans=1;
    while(ans<n) ans*=2;
    return ans;
  }

  //aの型に注意
  void build(vector<Tr> &a){
    int n=a.size();
    N=pow2(n);
    iden=P(-1, 1e9);
    tree.resize(2*N, iden);
    for(int i=0; i<n; i++) tree[N+i]=a[i];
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
  vector<P> ab(n);
  for(auto&[a, b]:ab) cin >> a >> b;
  ll ans=0;
  segtree seg;
  seg.build(ab);
  for(int i=0; i<n; i++){
    int left=0, right=i;
    {
      auto [l, r]=seg.query(left, i);
      if(l<=r){
        ans+=i+1;
        continue;
      }
    }
    while(right-left>1){
      int mid=(left+right)/2;
      auto [l, r]=seg.query(mid, i);
      if(l<=r) right=mid;
      else left=mid;
    }
    ans+=i-left;
  }
  cout << ans << endl;
  return 0; 
}