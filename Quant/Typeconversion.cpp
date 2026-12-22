#include<iostream>
using namespace std;
int main(){
    int a=10;
    double b=a;
    cout<<b;

    double x=9.8;
    int y=x;
    cout<<y;

    //Explicit Conversion
    double price=99.99;
    int newPrice =static_cast<int>(price);
    cout<<newPrice;

    int c=5;
    int d=2;
    double result=static_cast<double>(c)/d;
    cout<<result;
}