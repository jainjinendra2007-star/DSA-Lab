#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
    Node* prev;
};
class DLL {
    Node* start;
public:
    DLL() {
        start = NULL;
    }
    void create();
    void display();
};
void DLL::create() {
    Node *nn, *on = NULL;
    int value;
    char c;
    do {
        nn = new Node;
        cout << "Enter the value of node: ";
        cin >> value;
        nn->data = value;
        nn->next = NULL;
        nn->prev = NULL;
        if (start == NULL) {
            start = nn;
        }
        else {
            on->next = nn;
            nn->prev = on;
        }
        on = nn;
        cout << "Do you want to continue? (Y/N): ";
        cin >> c;
    } while (c == 'Y' || c == 'y');
}
void DLL::display() {
    if (start == NULL) {
        cout << "Linked list is empty" << endl;
        return;
    }
    Node* temp = start;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
int main() {
    DLL obj;
    obj.create();
    cout << "The doubly linked list is: ";
    obj.display();
    return 0;
}
