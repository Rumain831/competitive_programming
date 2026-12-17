#include<iostream>
#include<vector>
#include<bitset>
using namespace std;
using ll = long long;

//Tags: bitset高速化, 数え上げ

int main(void){
  int n; cin >> n;
  vector<bitset<4000>> bit(n);
  vector<bitset<4000>> rev(n);
  bitset<4000> all;
  for(int i=0; i<4000; i++) all.set(i);
  for(int i=0; i<n; i++){
    string s; cin >> s;
    for(int j=0; j<n; j++){
      if(s[j]=='1') bit[i].set(j);
      else rev[i].set(j);
    }
  }
  ll ans=0;
  for(int i=0; i<n-2; i++)for(int j=i+1; j<n-1; j++){
    if(bit[i].test(j)){
      auto x=rev[i]&bit[j];
      x>>=j;
      ans+=x.count();
    }
    else{
      auto x=bit[i]&rev[j];
      x>>=j;
      ans+=x.count();
    }
  }
  cout << ans << endl;
  return 0; 
}