#include <iostream>
#include <unordered_map>
using namespace std;
int main() {
  int n;
  cin >> n;
  unordered_map<int, int> f;
  int best = 0, answer = 0;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    f[x]++;
    if (f[x] > best || (f[x] == best && x > answer)) {
      best = f[x];
      answer = x;
    }
  }
  cout << answer;
  return 0;
}
