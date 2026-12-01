#include <iostream>
using namespace std;

class MergeArray {
    int a[100], b[100], c[200];
    int n, m;

public:
    void input() {
        cout << "Enter size of first array: ";
        cin >> n;

        cout << "Enter first sorted array: ";
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        cout << "Enter size of second array: ";
        cin >> m;

        cout << "Enter second sorted array: ";
        for (int i = 0; i < m; i++) {
            cin >> b[i];
        }
    }

    void merge() {
        int i = 0, j = 0, k = 0;

        while (i < n && j < m) {
            if (a[i] < b[j]) {
                c[k++] = a[i++];
            }
            else {
                c[k++] = b[j++];
            }
        }

        while (i < n) {
            c[k++] = a[i++];
        }

        while (j < m) {
            c[k++] = b[j++];
        }
    }

    void display() {
        cout << "Merged array: ";

        for (int i = 0; i < n + m; i++) {
            cout << c[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    MergeArray obj;

    obj.input();
    obj.merge();
    obj.display();

    return 0;
}