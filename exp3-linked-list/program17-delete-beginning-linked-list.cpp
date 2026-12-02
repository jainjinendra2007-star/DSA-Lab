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
    void deleteatbeginning();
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
void Linked_list::deleteatbeginning() {
    if (start == NULL) {
        cout << "Linked list is empty" << endl;
        return;
    }
    cout << "Deleting the node from the beginning..." << endl;
    Node* temp = start;
    start = start->next;
    delete temp;
    cout << "Deletion successful" << endl;
}
int main() {
    Linked_list obj;
    obj.create();
    cout << "The linked list is: ";
    obj.display();
    obj.deleteatbeginning();
    cout << "After deletion the linked list is: ";
    obj.display();
    return 0;
}
