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
    void deleteatend();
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
void Linked_list::deleteatend() {
    if (start == NULL) {
        cout << "Linked list is empty" << endl;
        return;
    }
    cout << "Deleting the node from the end of the linked list..." << endl;
    if (start->next == NULL) {
        delete start;
        start = NULL;
    }
    else {
        Node* temp = start;
        while (temp->next->next != NULL) {
            temp = temp->next;
        }
        Node* p = temp->next;
        temp->next = NULL;
        delete p;
    }
    cout << "Deletion successful" << endl;
}
int main() {
    Linked_list obj;
    obj.create();
    cout << "The linked list is: ";
    obj.display();
    obj.deleteatend();
    cout << "After deletion the linked list is: ";
    obj.display();
    return 0;
}
