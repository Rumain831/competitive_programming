#include<iostream>
#include<vector>
#include<map>
#include<queue>
#include<tuple>
using namespace std;
using qu = tuple<int, int, int, int>;

//Tags: 最短距離, 超頂点

int main(void){
  int n; cin >> n;
  vector<int> x(n), y(n);
  map<int, vector<int>> xs, ys;
  map<int, int> ux, uy;
  for(int i=0; i<n; i++){
    cin >> x[i] >> y[i];
    xs[x[i]].push_back(i);
    ys[y[i]].push_back(i);
  }
  queue<qu> bfs;
  vector<int> dist(n, -1);
  bfs.emplace(0, 0, x[0], y[0]);
  dist[0]=0;
  while(bfs.size()){
    auto [d, id, nx, ny]=bfs.front(); bfs.pop();
    if(dist[id]!=d) continue;
    if(ux.count(nx)==0){
      int nd=d+1; 
      for(auto&p:xs[nx]){
        if(dist[p]==-1){
          dist[p]=nd;
          bfs.emplace(nd, p, x[p], y[p]);
        }
      }
    }
    if(uy.count(ny)==0){
      int nd=d+1; 
      for(auto&p:ys[ny]){
        if(dist[p]==-1){
          dist[p]=nd;
          bfs.emplace(nd, p, x[p], y[p]);
        }
      }
    }
    ux[nx]++, uy[ny]++;
  }
  cout << dist[n-1] << endl;
  return 0; 
}