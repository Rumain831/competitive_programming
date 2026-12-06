#include<iostream>
#include<vector>
using namespace std;

//Tags: 貪欲法
//Level: 1.5

int main(void){
  int n; cin >> n;
  int ans=0;
  vector<int> now;
  while(n--){
    int a; cin >> a;
    now.push_back(a);
    if(now.size()>=3){
      int m=now.size();
      if(now[m-3]==now[m-2]&&now[m-2]==now[m-1]){
        ans+=3, now.pop_back(), now.pop_back(), now.pop_back();
      }
    }
  }
  cout << ans << endl;
  return 0; 
}