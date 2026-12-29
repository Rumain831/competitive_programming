#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;
using P = pair<int, int>;

//Tags: 括弧列, 累積和, 二分探索

template<class Tr=P>
struct segtree{
  int N;
  Tr iden;
  vector<Tr> tree;
 
  Tr op(Tr a, Tr b){
    return P(min(a.first, b.first), max(a.second, b.second));
  }
  
  int pow2(int n){
    int ans=1;
    while(ans<n) ans*=2;
    return ans;
  }

  //aの型に注意
  void build(vector<int> &a){
    int n=a.size();
    N=pow2(n);
    iden=P(1e9, -1e9);
    tree.resize(2*N, iden);
    for(int i=0; i<n; i++) tree[N+i]=P(a[i], a[i]);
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
  int n, k; cin >> n >> k;
  int ct=n+1;
  vector<vector<int>> ids(2*(n+1)+5);
  vector<int> sum(n+1);
  string s; cin >> s;
  int now=0;
  for(int i=0; i<n; i++){
    now+=(s[i]=='('?1:-1);
    ids[now+ct].push_back(i+1);
    sum[i+1]=now;
  }
  ll ans=0;
  segtree seg;
  seg.build(sum);
  auto Min=[&](int i, int x){
    int left=i, right=n;
    {
      auto [mi, mx]=seg.query(i, left);
      if(mi<x) return (int)1e9;
    }
    {
      auto [mi, mx]=seg.query(i, right);
      if(mi>=x) return n;
    }
    while(right-left>1){
      int mid=(left+right)/2;
      auto [mi, mx]=seg.query(i, mid);
      if(mi>=x) left=mid;
      else right=mid;
    }
    return left;
  };
  auto Max=[&](int i, int x){
    int left=i, right=n;
    {
      auto [mi, mx]=seg.query(i, left);
      if(mx>x) return (int)-1e9;
    }
    {
      auto [mi, mx]=seg.query(i, right);
      if(mx<=x) return n;
    }
    while(right-left>1){
      int mid=(left+right)/2;
      auto [mi, mx]=seg.query(i, mid);
      if(mx<=x) left=mid;
      else right=mid;
    }
    return left;
  };
  for(int i=0; i<n; i++){
    int x=sum[i];
    int l1=Min(i+1, x+1), r1=Min(i+1, x);
    int l2=Max(i+1, x+k-1), r2=Max(i+1, x+k);
    int l=max(l1+1, l2+1), r=min(r1, r2);
    if(l>r) continue;
    int add=upper_bound(begin(ids[x+ct]), end(ids[x+ct]), r)-lower_bound(begin(ids[x+ct]), end(ids[x+ct]), l);
    ans+=add;
  }
  cout << ans << endl;
  return 0; 
}