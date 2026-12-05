#include <iostream>
#include <queue>
#include <vector>
using namespace std;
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
  queue<int> q;
  vis[s] = true;
  q.push(s);
  cout << "BFS: ";
  while (!q.empty()) {
    int u = q.front();
    q.pop();
    cout << u << " ";
    for (int v : adj[u])
      if (!vis[v]) {
        vis[v] = true;
        q.push(v);
      }
  }
  return 0;
}
