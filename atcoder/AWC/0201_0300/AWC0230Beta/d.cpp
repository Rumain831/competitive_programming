#include<iostream>
#include<vector>
using namespace std;

//Tags: 区間dp

int main(void){
  int n, L, R; cin >> n >> L >> R;
  vector<int> a(n);
  for(auto&x:a) cin >> x;
  if(n==1){
    cout << 0 << endl; return 0;
  }
  vector dp(n, vector(n, vector<int>(2, 1e9)));
  for(int i=0; i<n; i++) dp[i][i][0]=dp[i][i][1]=0;
  for(int i=0; i<n-2; i++){
    int l=i, r=i+1;
    for(int p=0; p<2; p++)for(int q=0; q<2; q++){
      int pl=(q?l:r), pr=(q?l:r);
      int x=abs(a[l]-a[r]);
      if(x<L||x>R) continue;
      dp[l][r][q]=min(dp[l][r][q], dp[pl][pr][p]+(p!=q));
    }
  }
  for(int k=3; k<=n; k++){
    for(int l=0; l+k-1<n; l++){
      int r=l+k-1;
      for(int p=0; p<2; p++)for(int q=0; q<2; q++){
        int ql=(q?l:l+1), qr=(q?r-1:r);
        int pl=(p?ql:ql+1), pr=(p?qr-1:qr);
        if(ql<0||qr<0||ql>=n||qr>=n) continue;
        if(pl<0||pr<0||pl>=n||pr>=n) continue;
        if(dp[ql][qr][p]==1e9) continue;
        int pre=(p?a[qr]:a[ql]), now=(q?a[r]:a[l]);
        int x=abs(pre-now);
        if(x<L||R<x) continue;
        int add=(p!=q);
        dp[l][r][q]=min(dp[l][r][q], dp[ql][qr][p]+add);
      }
    }
  }
  int ans=1e9;
  ans=min(ans, min(dp[0][n-1][0], dp[0][n-1][1]));
  cout << (ans==1e9?-1:ans) << endl;
  return 0; 
}