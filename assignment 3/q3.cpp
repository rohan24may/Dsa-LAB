// Write a program that checks if an expression has balanced parentheses.
#include <iostream>
#define SIZE 50
using namespace std;

// stack implementation in LAB PRACTICAL EXAM
// balance parathesis  in LAB PRACTICAL EXAM
// string reverse using stack in LAB PRACTICAL EXAM

int top = -1;

void push(char arr[], char value) {
  if (top == SIZE - 1) {
    cout << "Stack overflow" << endl;
    return;
  }
  top++;
  arr[top] = value;
}

char pop(char arr[]) {
  if (top == -1) {
    cout << "Stack underflow" << endl;
    return ' ';
  }
  char deleted = arr[top];
  top--;
  // cout << deleted << " element deleted from array " << endl;

  return deleted;
}

void display_array(char arr[]) {
  for (int i = 0; i <= top; i++) {
    cout << arr[i] << ", ";
  }
  cout << endl;
}

void peek(char arr[]) { cout << "top element is " << arr[top] << endl; }

int main() {
  char arr[SIZE];
  string st = "(()())";
  st = "{([])}";
  // st = "()))";
  // st = "(((((()";

  for (int i = 0; i < st.length(); i++) {
    if (st[i] == '(' or st[i] == '[' or st[i] == '{')
      push(arr, st[i]);
    else {
      // NOW WE NEED TO POP OUT THE RELATIVE BACK '('
      char tp = pop(arr);
      char curr = st[i];
      if ((curr == '(' and tp == ')') or (curr == '[' and tp == ']') or
          (curr == '{' and tp == '}') or tp == ' ') {
        cout << "Invalid paranthesis";
        exit(0);
      }
    }
  }
  if (top != -1) {
    cout << "INVALID";
    exit(0);
  }
  cout << "VALID paranthesis";
}