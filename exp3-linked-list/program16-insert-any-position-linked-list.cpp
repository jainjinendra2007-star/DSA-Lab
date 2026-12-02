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
    void insert(int position, int value);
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
void Linked_list::insert(int position, int value) {
    Node* nn = new Node;
    nn->data = value;
    nn->next = NULL;
    if (position < 1) {
        cout << "Incorrect position" << endl;
        delete nn;
        return;
    }
    if (position == 1) {
        nn->next = start;
        start = nn;
    }
    else {
        Node* temp = start;
        int i = 1;
        while (i < position - 1 && temp != NULL) {
            temp = temp->next;
            i++;
        }
        if (temp == NULL) {
            cout << "Position not found in list" << endl;
            delete nn;
            return;
        }
        nn->next = temp->next;
        temp->next = nn;
    }
    cout << "Value inserted successfully" << endl;
}
int main() {
    Linked_list obj;
    int value, position;
    obj.create();
    cout << "Original linked list: ";
    obj.display();
    cout << "Enter the value to insert: ";
    cin >> value;
    cout << "Enter the position to insert: ";
    cin >> position;
    obj.insert(position, value);
    cout << "Linked list after insertion: ";
    obj.display();
    return 0;
}