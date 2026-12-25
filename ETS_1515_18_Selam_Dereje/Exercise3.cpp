#include <iostream>
using namespace std;
int main (){
    int array [17] = {1};
    for (int i = 1; i < 17 ; i ++){
        array [i] = ( array [i - 1] + 1) * 2;
    }
    cout << "Array elements: " << endl;
    for (int i = 0; i < 17; i++){
        cout << array [i] << " ";
    }
    

}