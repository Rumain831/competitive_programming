#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
using namespace std;
using ll = long long;
using tu = tuple<int, ll, ll>;

template<class Tr=ll, bool isMin=true>
struct LiChaoTree{
  struct Line{
    Tr a, b;
    Line(Tr a=0, Tr b=0):a(a), b(b){}
    Tr operator()(Tr x)const{
      return a*x+b;
    }
  };

  int n;
  Tr iden;
  vector<Tr> X; //ソート, 重複除去済みの座標配列
  vector<Line> tree; //各ノードが保持する直線
  vector<bool> used; //各ノードに直線が存在するか

  void init(){
    n=X.size();
    iden=(isMin?(Tr)(9e18):(Tr)(-9e18));
    tree.resize(4*n);
    used.resize(4*n, false);
  }

  LiChaoTree(vector<Tr> a){
    sort(begin(a), end(a));
    a.erase(unique(begin(a), end(a)), end(a));
    X=move(a);
    init();
  }
  LiChaoTree(int l, int r){//[l, r)
    for(int i=l; i<r; i++) X.push_back(i);
    init();
  }

  bool better(Tr a, Tr b) const{
    return isMin?a<b:a>b;
  }

  void add(Line g, int node, int l, int r){
    if(!used[node]){
      tree[node]=g, used[node]=true;
      return;
    }
    int mid=(l+r)/2;
    auto& f=tree[node];
    if(better(g(X[mid]), f(X[mid]))) swap(f, g);
    if(r-l==1) return;
    if(better(g(X[l]), f(X[l]))) add(g, node*2, l, mid);
    else if(better(g(X[r-1]), f(X[r-1]))) add(g, node*2+1, mid, r);
  }

  void add_segment(Line g, int ql, int qr, int node, int l, int r){
    if(qr<=l||r<=ql) return;
    if(ql<=l&&r<=qr){
      add(g, node, l, r); return;
    }
    int mid=(l+r)/2;
    add_segment(g, ql, qr, node*2, l, mid);
    add_segment(g, ql, qr, node*2+1, mid, r);
  }

  Tr get(int i, int node, int l, int r){
    auto& f=tree[node];
    Tr ans=(used[node]?f(X[i]):iden);
    if(r-l==1) return ans;
    int mid=(l+r)/2;
    Tr res;
    if(i<mid) res=get(i, node*2, l, mid);
    else res=get(i, node*2+1, mid, r);
    return (better(ans, res)?ans:res);
  }

  void add(Tr a, Tr b){//直線を追加
    if(n==0) return;
    add(Line(a, b), 1, 0, n);
  }

  void add(Tr a, Tr b, Tr L, Tr R){//線分ax+bを[L, R)に追加
    int ql=lower_bound(begin(X), end(X), L)-begin(X);
    int qr=lower_bound(begin(X), end(X), R)-begin(X);
    if(ql>=qr) return;
    add_segment(Line(a, b), ql, qr, 1, 0, n);
  }

  Tr get(Tr x){
    int i=lower_bound(begin(X), end(X), x)-begin(X);
    //assert(i<n&&X[i]==x);
    return get(i, 1, 0, n);
  }
};

void solve1(){
  //https://judge.yosupo.jp/problem/line_add_get_min
  int n, q; cin >> n >> q;
  vector<ll> x, a(n), b(n);
  for(int i=0; i<n; i++) cin >> a[i] >> b[i];
  vector<ll> ans(q);
  vector<tu> query;
  for(int i=0; i<q; i++){
    int t; cin >> t;
    if(t==0){
      ll a, b; cin >> a >> b;
      query.emplace_back(t, a, b);
    }
    else{
      ll p; cin >> p;
      query.emplace_back(t, p, p);
      x.push_back(p);
    }
  }
  LiChaoTree tree(x);
  for(int i=0; i<n; i++) tree.add(a[i], b[i]);
  for(int i=0; i<q; i++){
    int t=get<0>(query[i]);
    if(t==0){
      auto [_, a, b]=query[i];
      tree.add(a, b);
    }
    else{
      ll p=get<1>(query[i]);
      cout << tree.get(p) << endl;
    }
  }
}

using fu = tuple<int, ll, ll, ll, ll>;
void solve2(){
  //https://judge.yosupo.jp/problem/segment_add_get_min
  int n, q; cin >> n >> q;
  vector<ll> x, l(n), r(n), a(n), b(n);
  for(int i=0; i<n; i++){
    cin >> l[i] >> r[i] >> a[i] >> b[i];
    x.push_back(l[i]);
    x.push_back(r[i]);
  }
  vector<ll> ans(q);
  vector<fu> query;
  for(int i=0; i<q; i++){
    int t; cin >> t;
    if(t==0){
      ll L, R, a, b; cin >> L >> R >> a >> b;
      query.emplace_back(t, L, R, a, b);
      x.push_back(L);
      x.push_back(R);
    }
    else{
      ll p; cin >> p;
      query.emplace_back(t, p, p, p, p);
      x.push_back(p);
    }
  }
  LiChaoTree tree(x);
  for(int i=0; i<n; i++) tree.add(a[i], b[i], l[i], r[i]);
  for(int i=0; i<q; i++){
    int t=get<0>(query[i]);
    if(t==0){
      auto [_, L, R, a, b]=query[i];
      tree.add(a, b, L, R);
    }
    else{
      ll p=get<1>(query[i]);
      ll ans=tree.get(p);
      if(ans==9e18) cout << "INFINITY" << '\n';
      else cout << ans << '\n';
    }
  }
}

int main(void){
  solve2();
  return 0; 
}