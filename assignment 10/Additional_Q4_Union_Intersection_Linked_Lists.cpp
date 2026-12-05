#include <iostream>
#include <unordered_set>
using namespace std;
struct Node {
  int data;
  Node* next;
  Node(int x) : data(x), next(NULL) {
  }
};
void append(Node*& head, Node*& tail, int x) {
  Node* p = new Node(x);
  if (!head)
    head = p;
  else
    tail->next = p;
  tail = p;
}
int main() {
  int n, m, x;
  cin >> n;
  Node *a = NULL, *ta = NULL, *b = NULL, *tb = NULL;
  for (int i = 0; i < n; i++) {
    cin >> x;
    append(a, ta, x);
  }
  cin >> m;
  for (int i = 0; i < m; i++) {
    cin >> x;
    append(b, tb, x);
  }
  unordered_set<int> s1, s2, uni, inter;
  for (Node* p = a; p; p = p->next)
    s1.insert(p->data), uni.insert(p->data);
  for (Node* p = b; p; p = p->next) {
    s2.insert(p->data);
    uni.insert(p->data);
  }
  for (int x : s1)
    if (s2.count(x))
      inter.insert(x);
  cout << "Intersection List: ";
  for (int x : inter)
    cout << x << " ";
  cout << "\nUnion List: ";
  for (int x : uni)
    cout << x << " ";
  return 0;
}
