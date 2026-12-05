#include <iostream>
using namespace std;
struct Node {
  int data;
  Node *left, *right;
};
Node *createNode(int value) {
  Node *n = new Node();
  n->data = value;
  n->left = n->right = NULL;
  return n;
}
void preorder(Node *root) {
  if (root == NULL)
    return;
  cout << root->data << " ";
  preorder(root->left);
  preorder(root->right);
}
int main() {
  Node *root = createNode(1);
  root->left = createNode(2);
  root->right = createNode(3);
  root->left->left = createNode(4);
  root->left->right = createNode(5);
  cout << "Preorder Traversal: ";
  preorder(root);
  return 0;
}
