#include <algorithm>
#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main() {
  int N, E, K;
  cin >> N >> E >> K;
  vector<vector<pair<int, int>>> a(N + 1);
  for (int i = 0; i < E; i++) {
    int u, v, w;
    cin >> u >> v >> w;
    a[u].push_back({v, w});
  }
  vector<int> d(N + 1, INT_MAX);
  priority_queue<pair<int, int>, vector<pair<int, int>>,
                 greater<pair<int, int>>>
      pq;
  d[K] = 0;
  pq.push({0, K});
  while (!pq.empty()) {
    auto z = pq.top();
    pq.pop();
    int du = z.first, u = z.second;
    if (du != d[u])
      continue;
    for (auto e : a[u])
      if (du + e.second < d[e.first]) {
        d[e.first] = du + e.second;
        pq.push({d[e.first], e.first});
      }
  }
  int ans = 0;
  for (int i = 1; i <= N; i++) {
    if (d[i] == INT_MAX) {
      cout << -1;
      return 0;
    }
    ans = max(ans, d[i]);
  }
  cout << "Network Delay Time = " << ans;
  return 0;
}
