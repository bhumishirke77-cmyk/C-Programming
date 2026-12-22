#include<iostream>
using namespace std;
int main(){
    int temp;
    bool sunny=true;
    cout<<"Enter the Temperature: ";
    cin>>temp;
    if(temp>0 && temp<30){
        cout<<"The temperature is good";
    }
    else{
        cout<<"The temperature is bad";
    }
    if(!sunny){
        cout<<"it is sunny outside";
    }
    else{
        cout<<"it is cloudy outside";
    }
    return 0;
}