#include <iostream>
using namespace std;
struct DNode {
  int data;
  DNode *prev, *next;
  DNode(int x) : data(x), prev(nullptr), next(nullptr) {}
};
struct CNode {
  int data;
  CNode *next;
  CNode(int x) : data(x), next(nullptr) {}
};

// DOUBLY LINKED LIST
void displayDLL(DNode *head) {
  if (!head) {
    cout << "Empty list\n";
    return;
  }
  while (head) {
    cout << head->data << " ";
    head = head->next;
  }
  cout << "\n";
}
void insertDLL(DNode *&head, int x, int op, int key = 0) {
  DNode *n = new DNode(x);
  if (op == 1) {
    n->next = head;
    if (head)
      head->prev = n;
    head = n;
    return;
  }
  if (op == 2) {
    if (!head) {
      head = n;
      return;
    }
    DNode *p = head;
    while (p->next)
      p = p->next;
    p->next = n;
    n->prev = p;
    return;
  }
  DNode *p = head;
  while (p && p->data != key)
    p = p->next;
  if (!p) {
    cout << "Target not found\n";
    delete n;
    return;
  }
  if (op == 3) {
    n->next = p->next;
    n->prev = p;
    if (p->next)
      p->next->prev = n;
    p->next = n;
  } else if (op == 4) {
    n->next = p;
    n->prev = p->prev;
    if (p->prev)
      p->prev->next = n;
    else
      head = n;
    p->prev = n;
  } else {
    delete n;
  }
}
void deleteDLL(DNode *&head, int key) {
  DNode *p = head;
  while (p && p->data != key)
    p = p->next;

  if (!p) {
    cout << "Value not found\n";
    return;
  }
  if (p->prev)
    p->prev->next = p->next;
  else
    head = p->next;

  if (p->next)
    p->next->prev = p->prev;
  delete p;
}
void searchDLL(DNode *head, int key) {
  int pos = 1;
  while (head) {
    if (head->data == key) {
      cout << "Found at position " << pos << "\n";
      return;
    }
    head = head->next;
    pos++;
  }
  cout << "Not found\n";
}

// CIRCULAR SINGLY LINKED LIST
void displayCLL(CNode *head) {
  if (!head) {
    cout << "Empty list\n";
    return;
  }
  CNode *p = head;
  do {
    cout << p->data << " ";
    p = p->next;
  } while (p != head);

  cout << "\n";
}
void insertCLL(CNode *&head, int x, int op, int key = 0) {
  CNode *n = new CNode(x);
  if (!head) {
    n->next = n;
    head = n;
    return;
  }
  if (op == 1) {
    CNode *tail = head;
    while (tail->next != head)
      tail = tail->next;
    n->next = head;
    tail->next = n;
    head = n;
    return;
  }
  if (op == 2) {
    CNode *tail = head;
    while (tail->next != head)
      tail = tail->next;
    tail->next = n;
    n->next = head;
    return;
  }
  CNode *p = head;
  do {
    if (p->data == key)
      break;
    p = p->next;
  } while (p != head);
  if (p->data != key) {
    cout << "Target not found\n";
    delete n;
    return;
  }
  if (op == 3) {
    n->next = p->next;
    p->next = n;
  } else if (op == 4) {
    CNode *prev = head;
    while (prev->next != p)
      prev = prev->next;
    n->next = p;
    prev->next = n;
    if (p == head)
      head = n;
  } else {
    delete n;
  }
}
void deleteCLL(CNode *&head, int key) {
  if (!head) {
    cout << "Empty list\n";
    return;
  }
  CNode *p = head, *prev = nullptr;
  do {
    if (p->data == key)
      break;
    prev = p;
    p = p->next;
  } while (p != head);
  if (p->data != key) {
    cout << "Value not found\n";
    return;
  }
  if (p == head && p->next == head) {
    delete p;
    head = nullptr;
    return;
  }
  if (p == head) {
    CNode *tail = head;
    while (tail->next != head)
      tail = tail->next;
    head = head->next;
    tail->next = head;
  } else {
    prev->next = p->next;
  }
  delete p;
}
void searchCLL(CNode *head, int key) {
  if (!head) {
    cout << "Not found\n";
    return;
  }
  CNode *p = head;
  int pos = 1;
  do {
    if (p->data == key) {
      cout << "Found at position " << pos << "\n";
      return;
    }
    p = p->next;
    pos++;
  } while (p != head);
  cout << "Not found\n";
}

int main() {
  DNode *dll = nullptr;
  CNode *cll = nullptr;
  int type, op, x, key;
  while (true) {
    cout << "\n1. Doubly Linked List\n";
    cout << "2. Circular Linked List\n";
    cout << "0. Exit\nChoice: ";
    cin >> type;
    if (type == 0)
      break;
    if (type != 1 && type != 2) {
      cout << "Invalid choice\n";
      continue;
    }
    cout << "1. Insert beginning\n";
    cout << "2. Insert end\n";
    cout << "3. Insert after a value\n";
    cout << "4. Insert before a value\n";
    cout << "5. Delete a value\n";
    cout << "6. Search\n";
    cout << "7. Display\nChoice: ";
    cin >> op;
    if (op >= 1 && op <= 4) {
      cout << "Enter new value: ";
      cin >> x;
      if (op >= 3) {
        cout << "Enter target value: ";
        cin >> key;
      }
      if (type == 1)
        if (op >= 3) {
          insertDLL(dll, x, op, key);
        } else {
          insertDLL(dll, x, op, 0);
        }
      else if (op >= 3) {
        insertCLL(cll, x, op, key);
      } else {
        insertCLL(cll, x, op, 0);
      }
    } else if (op == 5 || op == 6) {
      cout << "Enter value: ";
      cin >> key;
      if (type == 1) {
        if (op == 5)
          deleteDLL(dll, key);
        else
          searchDLL(dll, key);
      } else {
        if (op == 5)
          deleteCLL(cll, key);
        else
          searchCLL(cll, key);
      }
    } else if (op == 7) {
      if (type == 1)
        displayDLL(dll);
      else
        displayCLL(cll);
    } else {
      cout << "Invalid operation\n";
    }
  }
  while (dll) {
    DNode *t = dll;
    dll = dll->next;
    delete t;
  }
  if (cll) {
    CNode *p = cll->next;
    while (p != cll) {
      CNode *t = p;
      p = p->next;
      delete t;
    }
    delete cll;
  }
  return 0;
}