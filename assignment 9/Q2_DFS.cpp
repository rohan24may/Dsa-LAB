#include <iostream>
#include <vector>
using namespace std;
void dfs(int u, vector<vector<int>>& adj, vector<bool>& vis) {
  vis[u] = true;
  cout << u << " ";
  for (int v : adj[u])
    if (!vis[v])
      dfs(v, adj, vis);
}
int main() {
  int V, E;
  cin >> V >> E;
  vector<vector<int>> adj(V);
  for (int i = 0; i < E; i++) {
    int u, v;
    cin >> u >> v;
    adj[u].push_back(v);
    adj[v].push_back(u);
  }
  int s;
  cin >> s;
  vector<bool> vis(V, false);
  cout << "DFS: ";
  dfs(s, adj, vis);
  return 0;
}
