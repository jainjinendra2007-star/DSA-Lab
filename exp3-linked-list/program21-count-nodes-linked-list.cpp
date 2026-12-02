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
    int count();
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
int Linked_list::count() {
    Node* temp = start;
    int count = 0;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}
int main() {
    Linked_list obj;
    obj.create();
    cout << "The linked list is: ";
    obj.display();
    cout << "Counting the number of nodes..." << endl;
    cout << "The total number of nodes in the linked list is: "
         << obj.count() << endl;
    return 0;
}
