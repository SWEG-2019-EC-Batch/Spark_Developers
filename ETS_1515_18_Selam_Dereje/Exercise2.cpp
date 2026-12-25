#include <iostream>
using namespace std;
int main (){
    int voltage [] = {10, 20 , 40 , 50 , 60 , 40};
    int len = sizeof(voltage) / 4;
    cout << "Even indexes " << endl;
    for (int i = 0 ; i < len ; i+=2){
            cout << voltage [i] << " ";
        }
        cout << endl;
        cout << "Odd indexes " << endl;
        for (int i = 1 ; i < len; i+= 2){
                cout << voltage [i] << " ";
            }
            cout << endl;
}