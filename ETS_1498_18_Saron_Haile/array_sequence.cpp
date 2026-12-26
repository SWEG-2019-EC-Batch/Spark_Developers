#include <iostream>
using namespace std;

#define SIZE 17

int main()
{
    int number[SIZE];

    number[0] = 1;

    for (int i = 1; i < SIZE; i++)
    {
        number[i] = (number[i - 1] + 1) * 2;
    }

    cout << "Elements of the array:" << endl;

    for (int i = 0; i < SIZE; i++)
    {
        cout << number[i] << " ";
    }

    return 0;
}