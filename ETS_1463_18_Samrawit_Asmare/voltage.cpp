#include <iostream>
using namespace std;

int main() {
    int voltage[] = {10, 20, 30, 40, 50, 60, 70};

    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Elements at even indexes: ";
    for (int i = 0; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << endl;

    cout << "Elements at odd indexes: ";
    for (int i = 1; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    return 0;
}