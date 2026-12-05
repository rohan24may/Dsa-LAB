#include <iostream>
#include <unordered_set>
using namespace std;
int main() {
  int n, target;
  cin >> n;
  int a[10000];
  for (int i = 0; i < n; i++)
    cin >> a[i];
  cin >> target;
  unordered_set<int> s;
  bool found = false;
  for (int i = 0; i < n; i++) {
    if (s.count(target - a[i])) {
      found = true;
      break;
    }
    s.insert(a[i]);
  }
  if (found) {
    cout << "true";
  } else {
    cout << "false";
  }
  return 0;
}
