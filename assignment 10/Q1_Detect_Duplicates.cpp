#include <iostream>
#include <unordered_set>
using namespace std;
int main() {
  int n;
  cin >> n;
  unordered_set<int> s;
  bool duplicate = false;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    if (s.count(x))
      duplicate = true;
    s.insert(x);
  }
  if (duplicate) {
    cout << "true";
  } else {
    cout << "false";
  }
  return 0;
}
