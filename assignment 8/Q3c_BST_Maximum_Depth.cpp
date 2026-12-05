#include <algorithm>
#include <iostream>
using namespace std;
struct Node {
  int data;
  Node *left, *right;
};
Node *insert(Node *root, int value) {
  if (!root)
    return new Node{value, NULL, NULL};
  if (value < root->data)
    root->left = insert(root->left, value);
  else if (value > root->data)
    root->right = insert(root->right, value);
  return root;
}
int maxDepth(Node *root) {
  if (!root)
    return 0;
  return 1 + max(maxDepth(root->left), maxDepth(root->right));
}
int main() {
  Node *root = NULL;
  for (int x : {50, 30, 70, 20, 40, 60, 80})
    root = insert(root, x);
  cout << "Maximum Depth: " << maxDepth(root);
  return 0;
}
