#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main() {
  int V, E;
  cin >> V >> E;
  vector<vector<pair<int, int>>> adj(V);
  for (int i = 0; i < E; i++) {
    int u, v, w;
    cin >> u >> v >> w;
    adj[u].push_back({v, w});
  }
  int s;
  cin >> s;
  vector<int> d(V, INT_MAX);
  priority_queue<pair<int, int>, vector<pair<int, int>>,
                 greater<pair<int, int>>>
      pq;
  d[s] = 0;
  pq.push({0, s});
  while (!pq.empty()) {
    auto cur = pq.top();
    pq.pop();
    int du = cur.first, u = cur.second;
    if (du != d[u])
      continue;
    for (auto e : adj[u])
      if (du + e.second < d[e.first]) {
        d[e.first] = du + e.second;
        pq.push({d[e.first], e.first});
      }
  }
  for (int i = 0; i < V; i++) {
    cout << s << " to " << i << " = ";
    if (d[i] == INT_MAX) {
      cout << -1;
    } else {
      cout << d[i];
    }
    cout << "\n";
  }
  return 0;
}
