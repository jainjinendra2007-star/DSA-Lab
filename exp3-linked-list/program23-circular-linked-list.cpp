#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
class CLL {
    Node* start;
public:
    CLL() {
        start = NULL;
    }
    void create();
    void display();
};
void CLL::create() {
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
        nn->next = start;
        on = nn;
        cout << "Do you want to continue? (Y/N): ";
        cin >> c;
    } while (c == 'Y' || c == 'y');
}
void CLL::display() {
    if (start == NULL) {
        cout << "Linked list is empty" << endl;
        return;
    }
    Node* temp = start;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != start);
    cout << endl;
}
int main() {
    CLL obj;
    obj.create();
    cout << "The circular linked list is: ";
    obj.display();
    return 0;
}