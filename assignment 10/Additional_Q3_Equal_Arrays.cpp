#include <iostream>
#include <unordered_map>
using namespace std;
int main() {
  int n, m;
  cin >> n;
  unordered_map<int, int> f;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    f[x]++;
  }
  cin >> m;
  bool equal = (n == m);
  for (int i = 0; i < m; i++) {
    int x;
    cin >> x;
    if (--f[x] < 0)
      equal = false;
  }
  if (equal) {
    cout << "true";
  } else {
    cout << "false";
  }
  return 0;
}
