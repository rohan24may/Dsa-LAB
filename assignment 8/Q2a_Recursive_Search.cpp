#include <iostream>
using namespace std;
struct Node {
  int data;
  Node *left, *right;
};
Node *insert(Node *root, int value) {
  if (!root) {
    Node *n = new Node{value, NULL, NULL};
    return n;
  }
  if (value < root->data)
    root->left = insert(root->left, value);
  else if (value > root->data)
    root->right = insert(root->right, value);
  return root;
}
bool search(Node *root, int key) {
  if (!root)
    return false;
  if (root->data == key)
    return true;
  if (key < root->data)
    return search(root->left, key);
  return search(root->right, key);
}
int main() {
  Node *root = NULL;
  for (int x : {50, 30, 70, 20, 40})
    root = insert(root, x);
  int key = 40;
  if (search(root, key)) {
    cout << "Element Found";
  } else {
    cout << "Element Not Found";
  }
  return 0;
}
