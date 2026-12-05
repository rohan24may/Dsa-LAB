#include <iostream>
#include <vector>
using namespace std;
void dfs(vector<vector<char>>& g, int r, int c) {
  int m = g.size(), n = g[0].size();
  if (r < 0 || r >= m || c < 0 || c >= n || g[r][c] == '0')
    return;
  g[r][c] = '0';
  dfs(g, r - 1, c);
  dfs(g, r + 1, c);
  dfs(g, r, c - 1);
  dfs(g, r, c + 1);
}
int main() {
  int m, n;
  cin >> m >> n;
  vector<vector<char>> g(m, vector<char>(n));
  for (int i = 0; i < m; i++)
    for (int j = 0; j < n; j++)
      cin >> g[i][j];
  int ans = 0;
  for (int i = 0; i < m; i++)
    for (int j = 0; j < n; j++)
      if (g[i][j] == '1') {
        ans++;
        dfs(g, i, j);
      }
  cout << "Number of Islands = " << ans;
  return 0;
}
