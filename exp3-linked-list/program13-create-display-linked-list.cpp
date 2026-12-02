#include<iostream>
using namespace std;
class Clc {
public:
    struct Node {
        int data;
        Node* next;
    };
    Node* start = NULL;
    void create();
    void display();
};
void Clc::create() {
    char c;
    Node *nn, *on = NULL;
    do {
        nn = new Node;
        cout << "Enter data: ";
        cin >> nn->data;
        nn->next = NULL;
        if (start == NULL) {
            start = nn;
        }
        else {
            on->next = nn;
        }
        on = nn;
        cout << "Continue? (Y/N): ";
        cin >> c;
    } while (c == 'Y' || c == 'y');
}
void Clc::display() {
    Node *t;
    if (start == NULL) {
        cout << "Linked list is empty";
    }
    else {
        t = start;
        while (t != NULL) {
            cout << t->data << " ";
            t = t->next;
        }
    }
    cout << endl;
}
int main() {
    Clc obj;
    obj.create();
    cout << "Linked List: ";
    obj.display();
    return 0;
}
