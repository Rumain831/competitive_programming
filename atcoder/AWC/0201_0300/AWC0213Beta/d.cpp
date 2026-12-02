#include<iostream>
#include<vector>
using namespace std;
using ll = long long;

//Tags: 整数, 素因数分解

int main(void){
  int n; cin >> n;
  int nn=1e6;
  vector<int> yakusu(nn+1, -1), prime;
  for(int i=2; i<=nn; i++){
    if(yakusu[i]!=-1) continue;
    int copy=i;
    prime.push_back(i);
    while(copy<=nn){
      if(yakusu[copy]==-1) yakusu[copy]=i;
      copy+=i;
    }
  }
  vector<int> cnt(1e6+1);
  for(int i=0; i<n; i++){
    int a; cin >> a;
    while(a>1){
      int x=yakusu[a];
      while(a%x==0) cnt[x]++, a/=x;
    }
  }
  ll ans=1, mod=998244353;
  for(int i=2; i<=1e6; i++)if(cnt[i]&1) ans*=i, ans%=mod;
  cout << ans << endl;
  return 0; 
}