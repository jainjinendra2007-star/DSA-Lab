#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
class Linked_list {
    Node* start;
public:
    Linked_list() {
        start = NULL;
    }
    void create();
    void display();
    void insertatend(int value);
};
void Linked_list::create() {
    Node *nn, *on = NULL;
    int value;
    char c;
    do {
        nn = new Node;
        cout << "Enter the value of node: ";
        cin >> value;
        nn->data = value;
        nn->next = NULL;
        if (start == NULL) {
            start = nn;
        }
        else {
            on->next = nn;
        }
        on = nn;
        cout << "Do you want to continue? (Y/N): ";
        cin >> c;
    } while (c == 'Y' || c == 'y');
}
void Linked_list::display() {
    if (start == NULL) {
        cout << "Linked list is empty";
        return;
    }
    Node* temp = start;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
void Linked_list::insertatend(int value) {
    Node *nn, *temp;
    nn = new Node;
    nn->data = value;
    nn->next = NULL;
    cout << "Inserting the value at the end of the linked list..." << endl;
    if (start == NULL) {
        start = nn;
    }
    else {
        temp = start;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = nn;
    }
    cout << "Value inserted successfully" << endl;
}
int main() {
    Linked_list obj;
    int value;
    obj.create();
    cout << "The linked list is: ";
    obj.display();
    cout << "Enter the value to insert: ";
    cin >> value;
    obj.insertatend(value);
    cout << "The linked list after insertion: ";
    obj.display();
    return 0;
}