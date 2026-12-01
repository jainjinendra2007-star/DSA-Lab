#include <iostream>
#define MAX 10
using namespace std;
class Array {
    int a[MAX];
    int n;
public:
    void input() {
        cout << "Enter the number of elements (max " << MAX << "): ";
        cin >> n;
        if (n >= MAX || n < 0) {
            cout << "Invalid number of elements.";
            n = 0;
            return;
        }
        cout << "Enter " << n << " elements: ";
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
    void insert(int p, int d) {
        if (p < 1 || p > n + 1 || n >= MAX) {
            cout << "Invalid position or array is full." << endl;
            return;
        }
        for (int i = n - 1; i >= p - 1; i--) {
            a[i + 1] = a[i];
        }
        a[p - 1] = d;
        n++;
    }
};
int main() {
    Array arr;
    arr.input();
    arr.display();
    int p, d;
    cout << "Enter position and data to be inserted: ";
    cin >> p >> d;
    arr.insert(p, d);
    arr.display();
    return 0;
}