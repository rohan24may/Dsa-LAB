#include <iostream>
#include <unordered_set>
using namespace std;
struct Node {
  int data;
  Node* next;
  Node(int x) : data(x), next(NULL) {
  }
};
int main() {
  int n;
  cin >> n;
  if (n <= 0) {
    cout << "false";
    return 0;
  }
  Node *head = NULL, *tail = NULL, *nodes[1000];
  int x;
  for (int i = 0; i < n; i++) {
    cin >> x;
    Node* p = new Node(x);
    nodes[i] = p;
    if (!head)
      head = p;
    else
      tail->next = p;
    tail = p;
  }
  int pos;
  cin >> pos;  // zero-based index to link tail to; -1 means no cycle
  if (pos >= 0 && pos < n)
    tail->next = nodes[pos];
  unordered_set<Node*> seen;
  Node* cur = head;
  bool cycle = false;
  while (cur) {
    if (seen.count(cur)) {
      cycle = true;
      break;
    }
    seen.insert(cur);
    cur = cur->next;
  }
  if (cycle) {
    cout << "true";
  } else {
    cout << "false";
  }
  return 0;
}
