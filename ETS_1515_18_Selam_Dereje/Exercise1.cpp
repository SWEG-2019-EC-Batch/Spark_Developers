#include <iostream>
using namespace std;
#define SIZE 10
int main (){
    int numbers[SIZE] = {10, 20 , 30, 40};
    cout << "Elements of the array " << endl;
    for (int i = 4 ; i < 10 ; i++){
        cout << "Enter a number : " << endl;
        cin >> numbers [i];
        numbers [i] = numbers[i]*2;
    }
    for (int i = 0; i < 10 ; i++){
        cout << numbers [i] << " ";
    }
    cout << endl;
}