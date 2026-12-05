#include <climits>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main() {
  int m, n;
  cin >> m >> n;
  vector<vector<int>> g(m, vector<int>(n));
  for (auto& row : g)
    for (int& x : row)
      cin >> x;
  vector<vector<int>> d(m, vector<int>(n, INT_MAX));
  using S = pair<int, pair<int, int>>;
  priority_queue<S, vector<S>, greater<S>> pq;
  d[0][0] = g[0][0];
  pq.push({d[0][0], {0, 0}});
  int dr[] = {-1, 1, 0, 0}, dc[] = {0, 0, -1, 1};
  while (!pq.empty()) {
    auto z = pq.top();
    pq.pop();
    int cost = z.first, r = z.second.first, c = z.second.second;
    if (cost != d[r][c])
      continue;
    for (int k = 0; k < 4; k++) {
      int nr = r + dr[k], nc = c + dc[k];
      if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
          cost + g[nr][nc] < d[nr][nc]) {
        d[nr][nc] = cost + g[nr][nc];
        pq.push({d[nr][nc], {nr, nc}});
      }
    }
  }
  cout << "Minimum Cost = " << d[m - 1][n - 1];
  return 0;
}
