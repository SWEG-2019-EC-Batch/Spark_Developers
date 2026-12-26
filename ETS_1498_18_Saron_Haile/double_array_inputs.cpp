#include <iostream>
using namespace std;

#define SIZE 10
int main()
{

    int number[SIZE] = {10, 20, 30, 40};
    for (int i = 4; i < SIZE; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> number[i];
        number[i] = 2 * number[i];
    }
    cout << "Elements of the array: " << endl;
    for (int i = 0; i < SIZE; i++)
    {
        cout << number[i] << " ";
    }
    return 0;
}