// Given a string,  reverse it using STACK. For example  “DataStructure” should
// be output as “erutcurtSataD.
#include <iostream>
#define SIZE 5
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
  cout << deleted << " element deleted from array " << endl;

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
  string st = "MCA";

  for (int i = 0; i < st.length(); i++) {
    push(arr, st[i]);
  }

  string reversed_str;
  for (int i = 0; i < st.length(); i++) {
    reversed_str = reversed_str + pop(arr);
  }

  cout << "\n\nReversed string is " << reversed_str;
}