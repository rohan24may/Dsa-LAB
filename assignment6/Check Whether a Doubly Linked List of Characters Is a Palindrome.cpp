#include <iostream>
#include <string>
using namespace std;
struct Node {
  char data;
  Node *prev, *next;

  Node(char c) {
    data = c;
    prev = next = nullptr;
  }
};
int main() {
  string s;
  cout << "Enter a string: ";
  cin >> s;
  Node *head = nullptr, *tail = nullptr;
  for (char c : s) {
    Node *newNode = new Node(c);
    if (!head) {
      head = tail = newNode;
    } else {
      tail->next = newNode;
      newNode->prev = tail;
      tail = newNode;
    }
  }
  bool palindrome = true;
  Node *left = head, *right = tail;
  while (left != right && left->prev != right) {
    if (left->data != right->data) {
      palindrome = false;
      break;
    }
    left = left->next;
    right = right->prev;
  }
  if (palindrome)
    cout << "True: Palindrome\n";
  else
    cout << "False: Not a palindrome\n";
  while (head) {
    Node *t = head;
    head = head->next;
    delete t;
  }
  return 0;
}