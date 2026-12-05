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
void inorder(Node *root) {
  if (root == NULL)
    return;
  inorder(root->left);
  cout << root->data << " ";
  inorder(root->right);
}
int main() {
  Node *root = createNode(1);
  root->left = createNode(2);
  root->right = createNode(3);
  root->left->left = createNode(4);
  root->left->right = createNode(5);
  cout << "Inorder Traversal: ";
  inorder(root);
  return 0;
}
