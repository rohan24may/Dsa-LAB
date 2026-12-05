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
bool isCircular(Node *head) {
  if (!head)
    return false;
  Node *slow = head, *fast = head;
  while (fast && fast->next) {
    slow = slow->next;
    fast = fast->next->next;
    if (slow == fast)
      return true;
  }

  return false;
}

int main() {
  Node *head = nullptr, *tail = nullptr;
  int n, x, choice;
  cout << "Enter number of nodes: ";
  cin >> n;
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
  cout << "Make last node point to head? (1=Yes, 0=No): ";
  cin >> choice;
  if (choice == 1 && tail)
    tail->next = head;

  if (isCircular(head))
    cout << "True: Circular Linked List\n";
  else
    cout << "False: Not a Circular Linked List\n";
  if (tail)
    tail->next = nullptr;
  while (head) {
    Node *t = head;
    head = head->next;
    delete t;
  }
  return 0;
}