#include <iostream>
using namespace std;

int main() {
    int voltage[] = {10, 20, 30, 40, 50, 60, 70};


    cout << "Elements at even indexes: ";
    for (int i = 0; i < 7; i++) {
if(i%2==0){
        cout << voltage[i] << " ";
    }
}

    cout << endl;

    cout << "Elements at odd indexes: ";
    for (int i = 0 ; i < 7; i++) {

if(i % 2 != 0){
        cout << voltage[i] << " ";
    }
}
    return 0;
}