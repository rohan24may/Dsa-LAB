#include <iostream>
using namespace std;
struct Node {
  int data;
  Node *next;

  Node(int x) {
    data = x;
    next = nullptr;
  }
};
int main() {
  Node *head = nullptr, *tail = nullptr;
  int n, x;
  cout << "Enter number of nodes: ";
  cin >> n;
  if (n <= 0) {
    cout << "Empty list\n";
    return 0;
  }
  cout << "Enter elements: ";
  for (int i = 0; i < n; i++) {
    cin >> x;
    Node *newNode = new Node(x);
    if (!head) {
      head = tail = newNode;
    } else {
      tail->next = newNode;
      tail = newNode;
    }
  }
  tail->next = head;
  Node *temp = head;
  do {
    cout << temp->data << " ";
    temp = temp->next;
  } while (temp != head);
  cout << head->data << "\n";
  Node *p = head->next;
  while (p != head) {
    Node *t = p;
    p = p->next;
    delete t;
  }
  delete head;
  return 0;
}