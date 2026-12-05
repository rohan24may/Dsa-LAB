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
bool search(Node *root, int key) {
  while (root) {
    if (root->data == key)
      return true;
    if (key < root->data)
      root = root->left;
    else
      root = root->right;
  }
  return false;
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
