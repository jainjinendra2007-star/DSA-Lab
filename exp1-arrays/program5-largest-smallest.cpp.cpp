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

    void findMinMax() {
        int smallest = a[0];
        int largest = a[0];

        for (int i = 1; i < n; i++) {
            if (a[i] < smallest) {
                smallest = a[i];
            }

            if (a[i] > largest) {
                largest = a[i];
            }
        }

        cout << "Smallest element: " << smallest << endl;
        cout << "Largest element: " << largest << endl;
    }
};

int main() {
    Array obj;

    obj.input();
    obj.findMinMax();

    return 0;
}