#include<iostream>
using namespace std;
int main(){
    int a,b;
    char op;
    cout<<"Enter first number: ";
    cin>>a;
    cout<<"Enter Second number: ";
    cin>>b;
    cout<<"Enter Operator: ";
    cin>>op;
    switch(op){
        case '+':
          cout<<"Result:"<<a+b;
          break;
        case '-':
          cout<<"Result:"<<a-b;
          break;
        case '*':
           cout<<"Result:"<<a*b;
           break;
        case '/':
            if(b !=0)
            cout<<"Result:"<<a/b;
            else 
              cout<<"Cannot divide by zero";
            break;
        default:
           cout<<"Invalid Operator";
    }
}