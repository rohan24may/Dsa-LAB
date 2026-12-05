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
  while (root && root->left)
    root = root->left;
  return root;
}
Node *deleteNode(Node *root, int key) {
  if (!root)
    return NULL;
  if (key < root->data)
    root->left = deleteNode(root->left, key);
  else if (key > root->data)
    root->right = deleteNode(root->right, key);
  else {
    if (!root->left) {
      Node *temp = root->right;
      delete root;
      return temp;
    }
    if (!root->right) {
      Node *temp = root->left;
      delete root;
      return temp;
    }
    Node *temp = findMin(root->right);
    root->data = temp->data;
    root->right = deleteNode(root->right, temp->data);
  }
  return root;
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
  for (int x : {50, 30, 70, 20, 40, 60, 80})
    root = insert(root, x);
  cout << "Before Deletion: ";
  inorder(root);
  root = deleteNode(root, 30);
  cout << "\\nAfter Deletion: ";
  inorder(root);
  return 0;
}
