#include <climits>
#include <iostream>
#include <vector>
using namespace std;
int main() {
  int V, E;
  cin >> V >> E;
  vector<vector<int>> g(V, vector<int>(V, 0));
  for (int i = 0; i < E; i++) {
    int u, v, w;
    cin >> u >> v >> w;
    g[u][v] = g[v][u] = w;
  }
  vector<int> key(V, INT_MAX), par(V, -1);
  vector<bool> used(V, false);
  key[0] = 0;
  for (int c = 0; c < V; c++) {
    int u = -1;
    for (int i = 0; i < V; i++)
      if (!used[i] && (u == -1 || key[i] < key[u]))
        u = i;
    if (u == -1 || key[u] == INT_MAX) {
      cout << "MST does not exist";
      return 0;
    }
    used[u] = true;
    for (int v = 0; v < V; v++)
      if (g[u][v] && !used[v] && g[u][v] < key[v])
        key[v] = g[u][v], par[v] = u;
  }
  int cost = 0;
  cout << "MST edges:\n";
  for (int i = 1; i < V; i++) {
    cout << par[i] << " - " << i << " : " << key[i] << "\n";
    cost += key[i];
  }
  cout << "Minimum Cost = " << cost;
  return 0;
}
