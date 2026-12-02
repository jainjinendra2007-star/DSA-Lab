#include <iostream>
using namespace std;
class BubbleSort {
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
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (a[j] > a[j + 1]) {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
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
    BubbleSort obj;
    obj.input();
    obj.sort();
    obj.display();
    return 0;
}