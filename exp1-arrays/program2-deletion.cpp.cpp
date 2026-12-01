#include <iostream>
#define MAX 10
using namespace std;

class Array {
    int a[MAX];
    int n;

public:
    void input() {
        cout << "Enter number of elements: ";
        cin >> n;

        if (n < 1 || n > MAX) {
            cout << "Invalid size.";
            n = 0;
            return;
        }

        cout << "Enter array elements: ";
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
    }

    void display() {
        cout << "Array elements are: ";
        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
        cout << endl;
    }

    void deleteElement(int p) {
        if (p < 1 || p > n) {
            cout << "Invalid position.";
            return;
        }

        for (int i = p - 1; i < n - 1; i++) {
            a[i] = a[i + 1];
        }

        n--;
    }
};

int main() {
    Array arr;
    int p;

    arr.input();
    arr.display();

    cout << "Enter position to delete: ";
    cin >> p;

    arr.deleteElement(p);
    arr.display();

    return 0;
}