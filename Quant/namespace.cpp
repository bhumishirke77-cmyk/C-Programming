#include<iostream>
using namespace std;
namespace First{
    int x=5;
}
namespace Second{
    int x=15; 
}
int main(){
    cout<<First::x+Second::x; //:: scope resolution operator
    return 0;
}