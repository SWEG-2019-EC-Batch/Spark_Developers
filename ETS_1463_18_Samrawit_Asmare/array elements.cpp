
#include <iostream>
using namespace std;

int main() {
    int arr[10] = {2, 4, 6, 8};

    // Read the remaining six elements
    for (int i = 4; i < 10; i++) {
        cout << "Enter element " << i << ": ";
        cin >> arr[i];

        arr[i] = arr[i] * 2;
    }

    // Display all elements
    cout << "\nArray elements are: ";

    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
