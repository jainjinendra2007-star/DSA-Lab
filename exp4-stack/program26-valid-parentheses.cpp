#include<iostream>
#include<string>
using namespace std;
#define MAX 100
class Valid_paranthesis {
    string A;
public:
    void input();
    void display();
    bool check();
};
void Valid_paranthesis::input() {
    cout << "Enter the parentheses string: ";
    cin >> A;
}
void Valid_paranthesis::display() {
    cout << "Entered string: " << A << endl;
}
bool Valid_paranthesis::check() {
    char stack[MAX];
    int top = -1;
    if (A.length() > MAX) {
        return false;
    }
    for (int i = 0; i < A.length(); i++) {
        if (A[i] == '(') {
            top++;
            stack[top] = A[i];
        }
        else if (A[i] == ')') {
            if (top == -1) {
                return false;
            }
            top--;
        }
        else {
            return false;
        }
    }
    if (top == -1) {
        return true;
    }
    return false;
}
int main() {
    Valid_paranthesis obj;
    obj.input();
    obj.display();
    int result = obj.check();
    if (result == 1) {
        cout << "Yes, the parentheses string is valid." << endl;
    }
    else {
        cout << "The parentheses string is not valid." << endl;
    }
    return 0;
}