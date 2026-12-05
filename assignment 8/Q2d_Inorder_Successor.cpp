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
Node *successor(Node *root, int key) {
  Node *succ = NULL;
  while (root) {
    if (key < root->data) {
      succ = root;
      root = root->left;
    } else if (key > root->data)
      root = root->right;
    else {
      if (root->right) {
        root = root->right;
        while (root->left)
          root = root->left;
        return root;
      }
      break;
    }
  }
  return succ;
}
int main() {
  Node *root = NULL;
  for (int x : {50, 30, 70, 20, 40, 60, 80})
    root = insert(root, x);
  int key = 50;
  Node *result = successor(root, key);
  if (result)
    cout << "Inorder Successor: " << result->data;
  else
    cout << "Successor Not Found";
  return 0;
}
