#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
int main() {
  int n;
  cin >> n;
  vector<int> a(n);
  unordered_map<int, int> f;
  for (int& x : a) {
    cin >> x;
    f[x]++;
  }
  for (int x : a)
    if (f[x] == 1) {
      cout << x;
      return 0;
    }
  cout << "No non-repeating element";
  return 0;
}
