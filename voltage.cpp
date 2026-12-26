#include<iostream>
using namespace std;
int main(){
    int voltage[]={5,7,9,2,6};
    int l=sizeof(voltage)/4;
    int even,odd;
     cout<<"even elements"<<endl;
     for(int i=0; i<l; i+=2){
    cout<<voltage[i]<<endl;
     }
     cout <<"odd elements"<<endl;
    for(int i=1;i<l;i+=2){
cout << voltage[i]<<endl;
    }
   
    return 0;
}