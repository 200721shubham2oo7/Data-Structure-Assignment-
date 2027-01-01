#include <iostream>
using namespace std;
#define SIZE 5
int queue[SIZE], front = -1, rear = -1;
void insertElement() {
    if ((rear + 1) % SIZE == front) {
        cout << "Circular Queue is Full\n";
        return;
    }
    int value;
    cout << "Enter element: ";
    cin >> value;
    if (front == -1)
        front = 0;
    rear = (rear + 1) % SIZE;
    queue[rear] = value;
    cout << "Element added successfully\n";
}
void deleteElement() {
    if (front == -1) {
        cout << "Circular Queue is Empty\n";
        return;
    }
    cout << "Removed element: " << queue[front] << endl;
    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % SIZE;
}
int main() {
    int choice;
    do {
        cout << "\n1. Add Element\n2. Remove Element\n3. Exit\n";
        cout << "Enter option: ";
        cin >> choice;
        switch (choice) {
            case 1: insertElement(); break;
            case 2: deleteElement(); break;
            case 3: break;
            default: cout << "Wrong option\n";
        }
    } while (choice != 3);
    return 0;
}
