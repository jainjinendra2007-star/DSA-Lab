#include <iostream>
using namespace std;
class InsertionSort {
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
    void sort() {
        for (int i = 1; i < n; i++) {
            int key = a[i];
            int j = i - 1;
            while (j >= 0 && a[j] > key) {
                a[j + 1] = a[j];
                j--;
            }
            a[j + 1] = key;
        }
    }
    void display() {
        cout << "Sorted array: ";
        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
        cout << endl;
    }
};
int main() {
    InsertionSort obj;
    obj.input();
    obj.sort();
    obj.display();
    return 0;
}
