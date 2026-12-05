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
  return root; // Equal values are ignored (no duplicates).
}
void inorder(Node *root) {
  if (!root)
    return;
  inorder(root->left);
  cout << root->data << " ";
  inorder(root->right);
}
int main() {
  Node *root = NULL;
  for (int x : {50, 30, 70, 20, 40, 30})
    root = insert(root, x);
  cout << "BST Elements: ";
  inorder(root);
  return 0;
}
