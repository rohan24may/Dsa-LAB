#include <iostream>
#include <unordered_set>
using namespace std;
int main() {
  int n, m;
  cin >> n;
  unordered_set<int> s;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    s.insert(x);
  }
  cin >> m;
  unordered_set<int> printed;
  cout << "Common elements: ";
  for (int i = 0; i < m; i++) {
    int x;
    cin >> x;
    if (s.count(x) && !printed.count(x)) {
      cout << x << " ";
      printed.insert(x);
    }
  }
  return 0;
}
