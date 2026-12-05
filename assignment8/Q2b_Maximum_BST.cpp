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
Node *findMax(Node *root) {
  if (!root)
    return NULL;
  while (root->right)
    root = root->right;
  return root;
}
int main() {
  Node *root = NULL;
  for (int x : {50, 30, 70, 80, 60})
    root = insert(root, x);
  Node *result = findMax(root);
  if (result)
    cout << "Maximum Element: " << result->data;
  else
    cout << "Tree is empty";
  return 0;
}
