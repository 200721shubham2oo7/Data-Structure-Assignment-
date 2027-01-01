#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* head = NULL;
void insertBeginning() {
    int value;
    cout << "Enter element: ";
    cin >> value;
    Node* newNode = new Node;
    newNode->data = value;
    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    }
    else {
        Node* temp = head;
        while (temp->next != head)
            temp = temp->next;
        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }
    cout << "Node added at beginning\n";
}
void removeLast() {
    if (head == NULL) {
        cout << "Circular list is empty\n";
        return;
    }
    if (head->next == head) {
        delete head;
        head = NULL;
    }
    else {
        Node* temp = head;
        while (temp->next->next != head)
            temp = temp->next;
        Node* last = temp->next;
        temp->next = head;
        delete last;
    }
    cout << "Last node removed successfully\n";
}
int main() {
    int choice;
    do {
        cout << "\n1. Add at beginning\n2. Remove last\n3. Exit\n";
        cout << "Enter option: ";
        cin >> choice;
        switch (choice) {
            case 1: insertBeginning(); break;
            case 2: removeLast(); break;
            case 3: break;
            default: cout << "Wrong choice\n";
        }
    } while (choice != 3);
    return 0;
}
