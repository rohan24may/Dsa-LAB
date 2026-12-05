
#include <iostream>
using namespace std;

int queue[5];
int front = -1;
int rear = -1;

bool isEmpty() {
    return front == -1;
}

bool isFull() {
    return (rear + 1) % 5 == front;
}

void enqueue(int value) {

    if (isFull()) {
        cout << "Queue is full." << endl;
        return;
    }

    if (isEmpty()) {
        front = 0;
        rear = 0;
    }
    else {
        rear = (rear + 1) % 5;
    }

    queue[rear] = value;

    cout << "Element inserted." << endl;
}

void dequeue() {

    if (isEmpty()) {
        cout << "Queue is empty." << endl;
        return;
    }

    cout << "Deleted element: " << queue[front] << endl;

    if (front == rear) {
        front = -1;
        rear = -1;
    }
    else {
        front = (front + 1) % 5;
    }
}

void peek() {

    if (isEmpty()) {
        cout << "Queue is empty." << endl;
    }
    else {
        cout << "Front element: " << queue[front] << endl;
    }
}

void display() {

    if (isEmpty()) {
        cout << "Queue is empty." << endl;
        return;
    }

    cout << "Queue: ";

    int i = front;

    while (true) {

        cout << queue[i] << " ";

        if (i == rear) {
            break;
        }

        i = (i + 1) % 5;
    }

    cout << endl;
}

int main() {

    int choice;

    do {

        cout << "\n----- CIRCULAR QUEUE -----" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. isEmpty" << endl;
        cout << "4. isFull" << endl;
        cout << "5. Display" << endl;
        cout << "6. Peek" << endl;
        cout << "7. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1: {
                int value;

                cout << "Enter element: ";
                cin >> value;

                enqueue(value);
                break;
            }

            case 2:
                dequeue();
                break;

            case 3:
                cout << "Queue empty: " << boolalpha << isEmpty() << endl;
                break;

            case 4:
                cout << "Queue full: " << boolalpha << isFull() << endl;
                break;

            case 5:
                display();
                break;

            case 6:
                peek();
                break;

            case 7:
                cout << "Program ended." << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
        }

    } while (choice != 7);

    return 0;
}