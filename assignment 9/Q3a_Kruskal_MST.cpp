#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
struct Edge {
  int u, v, w;
};
bool cmp(Edge a, Edge b) {
  return a.w < b.w;
}
int findP(vector<int>& p, int x) {
  if (p[x] == x) {
    return x;
  }
  p[x] = findP(p, p[x]);
  return p[x];
}
int main() {
  int V, E;
  cin >> V >> E;
  vector<Edge> a(E);
  for (auto& e : a)
    cin >> e.u >> e.v >> e.w;
  sort(a.begin(), a.end(), cmp);
  vector<int> p(V), r(V, 0);
  for (int i = 0; i < V; i++)
    p[i] = i;
  int cost = 0, used = 0;
  cout << "MST edges:\n";
  for (auto e : a) {
    int x = findP(p, e.u), y = findP(p, e.v);
    if (x != y) {
      cout << e.u << " - " << e.v << " : " << e.w << "\n";
      cost += e.w;
      used++;
      if (r[x] < r[y])
        swap(x, y);
      p[y] = x;
      if (r[x] == r[y])
        r[x]++;
    }
  }
  if (used != V - 1)
    cout << "MST does not exist (disconnected graph)\n";
  else
    cout << "Minimum Cost = " << cost;
  return 0;
}
