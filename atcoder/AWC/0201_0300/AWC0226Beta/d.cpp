#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 数え上げ

int main(void){
  int n, k; cin >> n >> k;
  string s; cin >> s;
  int li=n+10, ri=-1;
  for(int i=0; i<n; i++)if(s[i]=='#'){
    li=min(li, i), ri=max(ri, i);
  }
  int last=-1;
  ll ans=0;
  for(int i=0; i+k-1<n; i++){
    int nl=(s[i]=='#'?i:last);
    if(i<k){last=nl; continue;}
    if(last-i+1>k||ri-i+1>k){last=nl; continue;}
    //x>=0, x<=li, x+k-1<=i-1, x+k-1>=last
    //0<=x<=li, last-k+1<=x<=i-k
    int l=max(0, last-k+1), r=min(li, i-k);
    ans+=max(0, r-l+1);
    last=nl;
  }
  cout << ans << endl;
  return 0; 
}