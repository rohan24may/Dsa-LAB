#include <iostream>
#include <limits>
#include <queue>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

struct Node {
  int data;
  Node *left;
  Node *right;
};

bool parseInt(const string &value, int &number) {
  istringstream input(value);
  char extra;
  return (input >> number) && !(input >> extra);
}

void deleteTree(Node *root);

Node *createTree(const vector<string> &values, bool &valid) {
  valid = true;
  for (const string &value : values) {
    int number;
    if (value != "#" && !parseInt(value, number)) {
      valid = false;
      return NULL;
    }
  }

  if (values.empty() || values[0] == "#") {
    for (size_t i = 1; i < values.size(); ++i) {
      if (values[i] != "#")
        valid = false;
    }
    return NULL;
  }

  int rootValue;
  parseInt(values[0], rootValue);
  Node *root = new Node{rootValue, NULL, NULL};
  queue<Node *> nodes;
  nodes.push(root);
  size_t index = 1;

  while (!nodes.empty() && index < values.size()) {
    Node *parent = nodes.front();
    nodes.pop();

    Node **children[] = {&parent->left, &parent->right};
    for (Node **child : children) {
      if (index >= values.size())
        break;
      const string &value = values[index++];
      if (value == "#")
        continue;

      int nodeValue;
      parseInt(value, nodeValue);
      *child = new Node{nodeValue, NULL, NULL};
      nodes.push(*child);
    }
  }

  while (index < values.size()) {
    if (values[index++] != "#")
      valid = false;
  }
  if (!valid) {
    deleteTree(root);
    return NULL;
  }
  return root;
}

void deleteTree(Node *root) {
  if (!root)
    return;
  deleteTree(root->left);
  deleteTree(root->right);
  delete root;
}

bool isBST(Node *root, long long minimum, long long maximum) {
  if (!root)
    return true;
  if (root->data <= minimum || root->data >= maximum)
    return false;
  return isBST(root->left, minimum, root->data) &&
         isBST(root->right, root->data, maximum);
}

int main() {
  int n;
  cout << "Enter the number of level-order entries: ";
  if (!(cin >> n) || n < 0) {
    cerr << "Invalid number of entries.\n";
    return 1;
  }

  cout << "Enter " << n << " entries (# for a null node): ";
  vector<string> values(n);
  for (string &value : values) {
    if (!(cin >> value)) {
      cerr << "Invalid tree input.\n";
      return 1;
    }
  }

  bool valid;
  Node *root = createTree(values, valid);
  if (!valid) {
    cerr << "Invalid level-order tree representation.\n";
    return 1;
  }
  cout << (isBST(root, numeric_limits<long long>::lowest(),
                 numeric_limits<long long>::max())
               ? "The binary tree is a BST.\n"
               : "The binary tree is not a BST.\n");
  deleteTree(root);
  return 0;
}
