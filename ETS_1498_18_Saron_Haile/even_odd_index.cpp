#include <iostream>
using namespace std;

int main()
{
    int voltages[] = {10, 20, 30, 40, 50, 67, 54};
    int length = sizeof(voltages) / 4;
    cout << "Elements of even indexes: " << endl;
    for (int i = 0; i < length; i += 2)
    {
        cout << voltages[i] << " ";
    }
    cout << endl;
    cout << "Elements of odd indexes: " << endl;
    for (int i = 1; i < length; i += 2)
    {
        cout << voltages[i] << " ";
    }
    return 0;
}
