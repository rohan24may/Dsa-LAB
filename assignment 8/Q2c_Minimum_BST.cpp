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
Node *findMin(Node *root) {
  if (!root)
    return NULL;
  while (root->left)
    root = root->left;
  return root;
}
int main() {
  Node *root = NULL;
  for (int x : {50, 30, 70, 20, 40})
    root = insert(root, x);
  Node *result = findMin(root);
  if (result)
    cout << "Minimum Element: " << result->data;
  else
    cout << "Tree is empty";
  return 0;
}
