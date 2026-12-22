#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int age=9;
    float height=5.4f;
    float percentage=89.5f;
    double price=900.99;
    double pi=3.141592653358979;
    char grade='A';
    char symbol='#';
    char digit='7';
    string name ="Bhumi";
    string city="Nagpur";
    bool isStudent=true;
    bool isPassed=false;
    long long a=100000000; //long long for large values ,sums and products
    long long b=900000000;
    long long result=a*b;
    //double is used for calculation
    int c=5;
    int d=2;
    double results= double(c)/d;
    cout<<results;

    double number=12.3444455566;
    cout<<fixed<<setprecision(3)<<number;

    const int age=19;
    const double PI=3.14159;

    return 0;

}