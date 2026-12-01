#include <iostream>
using namespace std;

class Array {
    int a[100], n;

public:
    void input() {
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter array elements: ";
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
    }

    void reverse() {
        int start = 0, end = n - 1;

        while (start < end) {
            int temp = a[start];
            a[start] = a[end];
            a[end] = temp;

            start++;
            end--;
        }
    }

    void display() {
        cout << "Array elements are: ";

        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    Array obj;

    obj.input();

    cout << "Original ";
    obj.display();

    obj.reverse();

    cout << "Reversed ";
    obj.display();

    return 0;
}