#include <iostream>
using namespace std;

class BinarySearch {
    int a[100], n;

public:
    void input() {
        cout << "Enter number of elements: ";
        cin >> n;

        cout << "Enter sorted array elements: ";
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
    }

    void search(int key) {
        int low = 0, high = n - 1;
        int mid, found = 0;

        while (low <= high) {
            mid = (low + high) / 2;

            if (a[mid] == key) {
                cout << "Element found at position " << mid + 1;
                found = 1;
                break;
            }
            else if (a[mid] < key) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        if (found == 0) {
            cout << "Element not found.";
        }
    }
};

int main() {
    BinarySearch obj;
    int key;

    obj.input();

    cout << "Enter element to search: ";
    cin >> key;

    obj.search(key);

    return 0;
}