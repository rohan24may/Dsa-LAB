// 1. Develop a menu driven program demonstrating the following operations on a
// Stack using array: (i)push(),  (ii) pop(),  (iii) isEmpty(),  (iv) isFull(),
// (v) display(), and  (vi) peek().

#include <iostream>
using namespace std;

class Stack {
private:
  int arr[100];
  int top = -1;
  int SIZE = 100;

public:
  Stack(int n) { SIZE = n; }

  void push() {
    if (top == SIZE - 1) {
      cout << "\nOVERFLOW ERROR" << endl;
      return;
    }
    int ele;
    cout << "Enter the number to be inserted:- ";
    cin >> ele;
    top++;
    arr[top] = ele;
  }

  int pop() {
    if (top == -1) {
      cout << "\nUNDERFLOW ERROR" << endl;
      return -1;
    }
    top--;
    return arr[top + 1];
  }

  bool is_empty() {
    if (top == -1) {
      return true;
    }
    return false;
  }

  bool is_full() {
    if (top == SIZE - 1) {
      return true;
    }
    return false;
  }

  void display() {
    for (int i = 0; i <= top; i++) {
      cout << arr[i] << ", ";
    }
    cout << endl;
  }

  void peek() { cout << arr[top] << endl; }
};

int main() {
  int n;
  cout << "Enter the size of stack: ";
  cin >> n;
  int ch;
  int tp;

  Stack obj(n);

  while (true) {
    cout << "\n\nchoose the operation from below :- " << endl;
    cout << "1. Push" << endl;
    cout << "2. Pop" << endl;
    cout << "3. Is Empty" << endl;
    cout << "4. Is Full" << endl;
    cout << "5. Display" << endl;
    cout << "6. Peek" << endl;
    cout << "7. Exit" << endl;

    cin >> ch;

    switch (ch) {
    case 1:
      obj.push();
      break;
    case 2:
      tp = obj.pop();

      if (tp != -1)
        cout << "Element deleted is " << tp;
      break;
    case 3:
      if (obj.is_empty()) {
        cout << "\nStack is empty!!!" << endl;
      } else {
        cout << "\nNOT EMPTY" << endl;
      }
      break;
    case 4:
      if (obj.is_full()) {
        cout << "\nStack is full!!!" << endl;
      } else {
        cout << "\nNOT full" << endl;
      }
      break;
    case 5:
      obj.display();
      break;
    case 6:
      obj.peek();
      break;
    default:
      exit(1);
    }
  }

  return 0;
}