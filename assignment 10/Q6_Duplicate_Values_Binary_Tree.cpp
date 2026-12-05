#include <iostream>
#include <unordered_set>
using namespace std;
struct Node {
  int data;
  Node *left, *right;
  Node(int x) : data(x), left(NULL), right(NULL) {
  }
};
bool hasDuplicate(Node* root, unordered_set<int>& seen) {
  if (!root)
    return false;
  if (seen.count(root->data))
    return true;
  seen.insert(root->data);
  return hasDuplicate(root->left, seen) || hasDuplicate(root->right, seen);
}
int main() {
  // Enter values in level order; -1 represents a missing child.
  int n;
  cin >> n;
  if (n <= 0) {
    cout << "No Duplicates";
    return 0;
  }
  Node* nodes[1000];
  int x;
  cin >> x;
  nodes[0] = new Node(x);
  for (int i = 1; i < n; i++) {
    cin >> x;
    if (x == -1) {
      nodes[i] = NULL;
    } else {
      nodes[i] = new Node(x);
    }
  }
  for (int i = 0; i < n; i++)
    if (nodes[i]) {
      int l = 2 * i + 1, r = 2 * i + 2;
      if (l < n)
        nodes[i]->left = nodes[l];
      if (r < n)
        nodes[i]->right = nodes[r];
    }
  unordered_set<int> seen;
  if (hasDuplicate(nodes[0], seen)) {
    cout << "Duplicates Found";
  } else {
    cout << "No Duplicates";
  }
  return 0;
}
