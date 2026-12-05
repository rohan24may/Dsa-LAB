#include <iostream>
#include <vector>
using namespace std;
void dfs(int u, vector<vector<int>>& a, vector<bool>& v) {
  v[u] = true;
  for (int x : a[u])
    if (!v[x])
      dfs(x, a, v);
}
int main() {
  int V, E;
  cin >> V >> E;
  vector<vector<int>> a(V);
  for (int i = 0; i < E; i++) {
    int u, v;
    cin >> u >> v;
    a[u].push_back(v);
    a[v].push_back(u);
  }
  vector<bool> vis(V, false);
  int count = 0;
  for (int i = 0; i < V; i++)
    if (!vis[i]) {
      count++;
      dfs(i, a, vis);
    }
  cout << "Connected Components = " << count;
  return 0;
}
