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
int minDepth(Node *root) {
  if (!root)
    return 0;
  if (!root->left)
    return 1 + minDepth(root->right);
  if (!root->right)
    return 1 + minDepth(root->left);
  return 1 + min(minDepth(root->left), minDepth(root->right));
}
int main() {
  Node *root = NULL;
  for (int x : {50, 30, 70, 20, 40, 60, 80})
    root = insert(root, x);
  cout << "Minimum Depth: " << minDepth(root);
  return 0;
}
