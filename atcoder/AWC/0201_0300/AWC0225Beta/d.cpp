#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;
using i128 = __int128_t;

//Tags: 幾何
//いつか綺麗にするかも

ll sq(ll a, ll b){return a*a+b*b;}

struct Point{
  ll x, y;
  Point(){}
  Point(ll x, ll y):x(x), y(y){}
  Point operator+(const Point& p)const{return {x+p.x, y+p.y};}
  Point operator-(const Point& p)const{return {x-p.x, y-p.y};}
  Point operator*(const ll& k)const{return {x*k, y*k};}
  Point operator-()const{return {-x, -y};}
  bool operator==(const Point& p)const{return x==p.x&&y==p.y;}
  bool operator<(const Point& p){
    if(x==p.x) return y<p.y;
    else return x<p.x;
  }
};

ll dot(Point a, Point b){return a.x*b.x+a.y*b.y;};

int main(void){
  ll n, l, r; cin >> n >> l >> r;
  int ans=0;
  while(n--){
    ll a, b, c, d; cin >> a >> b >> c >> d;
    Point D(c-a, d-b);
    ll mx=max(sq(a, b), sq(c, d));
    i128 bunsi, bumbo=1, ab=dot(D, Point(a, b)), cd=dot(D, Point(c, d));
    if(min(ab, cd)<=0&&max(ab, cd)>=0){
      ll q=-D.x, p=D.y;
      bunsi=abs(p*a+q*b), bumbo=p*p+q*q;
      if((i128)l*l*bumbo<=bunsi*bunsi&&mx<=r*r) ans++;
    }
    else{
      bunsi=min(sq(a, b), sq(c, d));
      if((i128)l*l<=bunsi&&mx<=r*r) ans++;
    }
    
  }
  cout << ans << endl;
  return 0; 
}