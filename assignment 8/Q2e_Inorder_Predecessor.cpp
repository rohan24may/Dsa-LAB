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
Node *predecessor(Node *root, int key) {
  Node *pred = NULL;
  while (root) {
    if (key > root->data) {
      pred = root;
      root = root->right;
    } else if (key < root->data)
      root = root->left;
    else {
      if (root->left) {
        root = root->left;
        while (root->right)
          root = root->right;
        return root;
      }
      break;
    }
  }
  return pred;
}
int main() {
  Node *root = NULL;
  for (int x : {50, 30, 70, 20, 40, 60, 80})
    root = insert(root, x);
  int key = 50;
  Node *result = predecessor(root, key);
  if (result)
    cout << "Inorder Predecessor: " << result->data;
  else
    cout << "Predecessor Not Found";
  return 0;
}
