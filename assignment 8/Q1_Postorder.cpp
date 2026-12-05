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
void postorder(Node *root) {
  if (root == NULL)
    return;
  postorder(root->left);
  postorder(root->right);
  cout << root->data << " ";
}
int main() {
  Node *root = createNode(1);
  root->left = createNode(2);
  root->right = createNode(3);
  root->left->left = createNode(4);
  root->left->right = createNode(5);
  cout << "Postorder Traversal: ";
  postorder(root);
  return 0;
}
