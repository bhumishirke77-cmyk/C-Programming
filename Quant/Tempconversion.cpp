#include<iostream>
#include<iomanip>

using namespace std;
typedef double decimal;
int main(){
    decimal temp;
    char unit;
    cout<<"Enter the Temperarture : ";
    cin>>temp;
    cout<<"Write Unit (C/F): ";
    cin>>unit;

    if(unit=='C'|| unit=='c'){
        decimal F=(temp * 9.0/5.0)+32;
        cout<<fixed<<setprecision(3)<<F;
        cout<<"Temperature in Fahrenheit: "<<F;
        
    }
    else if(unit=='F'|| unit=='f'){
        decimal C=(temp-32)*5.0/9.0;
        cout<<fixed<<setprecision(3)<<C;
        cout<<"Temperature in Celsius: "<<C;
      

    }
    else{
        cout<<"Invalid Unit";
    }


}