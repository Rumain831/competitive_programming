#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//Tags: 転倒数
//Level: 2

int f(vector<int>& a){
  int n=a.size(), ans=0;
  for(int i=0; i<n-1; i++)for(int j=i+1; j<n; j++) ans+=(a[i]>a[j]);
  return ans;
}

int main(void){
  int n, k; cin >> n >> k;
  vector<int> a(n), b;
  for(auto&x:a) cin >> x;
  b=a;
  sort(begin(b), end(b));
  int ans=0;
  for(int i=0; i<k; i++){
    vector<int> now;
    int id=i, c=0;
    while(id<n){
      now.push_back(a[id]);
      id+=k;
    }
    ans+=f(now);
    sort(begin(now), end(now));
    id=i;
    while(id<n) a[id]=now[c++], id+=k;
  }
  if(a==b) cout << ans << endl;
  else cout << -1 << endl;
  return 0; 
}