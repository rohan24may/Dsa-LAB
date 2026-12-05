// 5. Write a program for the evaluation of a Postfix expression.

#include <iostream>
using namespace std;

class Stack {
private:
  int arr[100];
  int top = -1;
  int SIZE = 100;

public:
  Stack(int n) { SIZE = n; }

  void push(int ele) {
    if (top == SIZE - 1) {
      cout << "\nOVERFLOW ERROR" << endl;
      return;
    }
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
    for (int i = 0; i < top; i++) {
      cout << arr[i] << ", ";
    }
    cout << endl;
  }

  void peek() { cout << arr[top] << endl; }
};

int main() {
  string strg;
  cout << "Enter the postfix expression to evalaute:- ";
  cin >> strg;

  Stack stack(strg.length());

  // main work starts here
  // CONVERSION STEPS ARE:-
  for (int i = 0; i < strg.length(); i++) {
    // cout <<
    // "\n---------------------------------------------------------------------"
    // << endl;
    char curr = strg[i];
    // cout << "\n CURR :- " << curr << endl;

    if ((curr == '+') or (curr == '-') or (curr == '*') or (curr == '/')) {
      // BEING AN OPERATOR
      int op2 = (int)stack.pop();
      int op1 = (int)stack.pop();
      // cout << "\nOP1 : "<< op1 << "|| OP2 : "<< op2 << "\n";
      int out;

      if (curr == '+') {
        out = op1 + op2;
      } else if (curr == '-') {
        out = op1 - op2;
      } else if (curr == '*') {
        out = op1 * op2;
      } else if (curr == '/') {
        out = op1 / op2;
      }
      stack.push(out);
      // cout << "\n" << out << endl;

    } else {
      // being an operand
      stack.push((int)(curr - '0'));
    }
    // stack.display();
  }

  cout << "OUTPUT IS :- " << stack.pop();

  return 0;
}