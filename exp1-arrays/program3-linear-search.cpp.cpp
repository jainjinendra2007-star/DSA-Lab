#include <iostream>
using namespace std;
class LinearSearch {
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
    void search(int key) {
        int found = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] == key) {
                cout << "Element found at position " << i + 1;
                found = 1;
                break;
            }
        }
        if (found == 0) {
            cout << "Element not found.";
        }
    }
};
int main() {
    LinearSearch obj;
    int key;
    obj.input();
    cout << "Enter element to search: ";
    cin >> key;
    obj.search(key);
    return 0;
}