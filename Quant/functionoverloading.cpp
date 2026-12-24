#include<iostream>
using namespace std;

void print(int x){
    cout<<"Integer: "<<x<<'\n';
}
void print(double x){
    cout<<"Decimal: "<<x<<'\n';
}
void print(int a,int b){
    cout<<"SUM: "<<a+b<<'\n';
}
int main(){
    //Function overloadig means defining multiple functions with the same name but 
    //different parameter types or a diffeent number of parameters
    print(30);
    print(3,5);
    print(3.5);

    return 0;

}