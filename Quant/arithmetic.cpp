#include<iostream>
using namespace std;
int main(){
    int a=17;
    int b=5;
    cout<<a+b<<'\n';
    cout<<a-b<<'\n';
    cout<<a*b<<'\n';
    cout<<a/b<<'\n';
    cout<<a%b<<'\n';

    int x=5;
    cout<<++x<<'\n'; //6
    cout<<x++<<'\n'; //6 post increment prints old value
    cout<<++x<<'\n'; //8
    cout<<x;         //8

    int y= 10+6/2*3;
    cout<<y;
    return 0;



}