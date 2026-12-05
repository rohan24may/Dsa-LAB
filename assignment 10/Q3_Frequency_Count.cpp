#include <iostream>
#include <unordered_map>
using namespace std;
int main() {
  int n;
  cin >> n;
  unordered_map<int, int> freq;
  for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    freq[x]++;
  }
  for (auto p : freq)
    cout << p.first << " -> " << p.second << " times\n";
  return 0;
}
