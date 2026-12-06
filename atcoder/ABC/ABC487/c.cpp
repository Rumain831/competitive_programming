#include<iostream>
#include<vector>
#include<tuple>
#include<queue>
using namespace std;
using qu = tuple<int, int, int, int>;

//Tags: grid, BFS

int main(void){
  int n; cin >> n;
  vector a(n, vector<int>(n));
  for(auto&x:a)for(auto&y:x) cin >> y;
  vector dist(2, vector(n, vector<int>(n, 1e9)));
  queue<qu> bfs;
  bfs.emplace(1, 1, 0, 0);
  dist[1][0][0]=1;
  int di[4]={-1, 0, 1, 0};
  int dj[4]={0, 1, 0, -1};
  while(bfs.size()){
    auto [d, p, i, j]=bfs.front(); bfs.pop();
    if(dist[p][i][j]!=d) continue;
    for(int k=0; k<4; k++){
      int ni=i+di[k], nj=j+dj[k];
      if(ni<0||nj<0||ni>=n||nj>=n) continue;
      int np=p^1, nd=d+1;
      if(p){
        if(a[i][j]<=a[ni][nj]) continue;
      }
      else{
        if(a[i][j]>=a[ni][nj]) continue;
      }
      if(dist[np][ni][nj]>nd){
        dist[np][ni][nj]=nd;
        bfs.emplace(nd, np, ni, nj);
      }
    }
  }
  int ans=min(dist[0][n-1][n-1], dist[1][n-1][n-1]);
  cout << (ans==1e9?-1:ans) << endl;
  return 0; 
}