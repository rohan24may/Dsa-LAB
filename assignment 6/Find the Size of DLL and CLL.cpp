#include <iostream>
using namespace std;
struct DNode {
  int data;
  DNode *prev, *next;
  DNode(int x) {
    data = x;
    prev = next = nullptr;
  }
};
struct CNode {
  int data;
  CNode *next;
  CNode(int x) {
    data = x;
    next = nullptr;
  }
};
int sizeDLL(DNode *head) {
  int count = 0;
  while (head) {
    count++;
    head = head->next;
  }
  return count;
}
int sizeCLL(CNode *head) {
  if (!head)
    return 0;

  int count = 0;
  CNode *temp = head;
  do {
    count++;
    temp = temp->next;
  } while (temp != head);
  return count;
}
int main() {
  DNode *dh = nullptr, *dt = nullptr;
  CNode *ch = nullptr, *ct = nullptr;
  int n, x;
  cout << "Enter number of DLL nodes: ";
  cin >> n;
  cout << "Enter DLL elements: ";
  for (int i = 0; i < n; i++) {
    cin >> x;
    DNode *p = new DNode(x);

    if (!dh) {
      dh = dt = p;
    } else {
      dt->next = p;
      p->prev = dt;
      dt = p;
    }
  }
  cout << "Enter number of CLL nodes: ";
  cin >> n;
  cout << "Enter CLL elements: ";
  for (int i = 0; i < n; i++) {
    cin >> x;
    CNode *p = new CNode(x);
    if (!ch) {
      ch = ct = p;
    } else {
      ct->next = p;
      ct = p;
    }
  }
  if (ct)
    ct->next = ch;
  cout << "Size of DLL = " << sizeDLL(dh) << "\n";
  cout << "Size of CLL = " << sizeCLL(ch) << "\n";
  while (dh) {
    DNode *t = dh;
    dh = dh->next;
    delete t;
  }
  if (ch) {
    CNode *p = ch->next;
    while (p != ch) {
      CNode *t = p;
      p = p->next;
      delete t;
    }
    delete ch;
  }
  return 0;
}