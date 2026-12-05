// Write a program to convert an Infix expression into a Postfix expression.

#include <iostream>
#include <unordered_map>
using namespace std;

class Stack {
private:
  int arr[100];
  int top = -1;
  int SIZE = 100;

public:
  Stack(int n) { SIZE = n; }

  void push(char ele) {
    if (top == SIZE - 1) {
      cout << "\nOVERFLOW ERROR" << endl;
      return;
    }

    top++;
    arr[top] = ele;
  }

  char pop() {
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

  char peek() {
    // cout << arr[top] << endl;
    return arr[top];
  }
};

int main() {
  unordered_map<char, int> precedence_table;

  precedence_table['+'] = 1;
  precedence_table['-'] = 1;
  precedence_table['*'] = 2;
  precedence_table['/'] = 2;
  // precedence_table['('] = 20;

  string strg;
  cout << "Enter the infix expression:- ";
  cin >> strg;

  string output = "";

  Stack obj(strg.length() + 1);
  obj.push('(');

  strg += ')';

  // main work starts here
  // CONVERSION STEPS ARE:-
  for (int i = 0; i < strg.length(); i++) {
    char curr = strg[i];

    if ((curr == '+') or (curr == '-') or (curr == '*') or (curr == '/')) {
      // BEING AN OPERATOR
      // pop and output the lower priority
      while ((not obj.is_empty()) and (obj.peek() != '(') and
             (precedence_table[(char)(obj.peek())] >=
              precedence_table[(char)(curr)])) {
        // not pop that thing and put at the output
        char out = obj.pop();
        output += out;
      }

      obj.push(curr);

    } else if (curr == '(') {
      // left parathesis
      obj.push('(');
    } else if (curr == ')') {
      // right parathesis
      while (obj.peek() != '(') {
        output += obj.pop();
      }

      // REMOVE THE EXTRA LEFT BRACKET
      if (obj.peek() == '(') {
        obj.pop();
      }
    } else {
      // being an operand
      output += curr;
    }

    cout << "Stack Status :- ";
    obj.display();

    cout << "OUTPUT STATE :- " << output << endl;
  }

  cout << "\n FINAL CONVERTED STRING IS :- " << output;

  return 0;
}