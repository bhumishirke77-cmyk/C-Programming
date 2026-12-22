#include<iostream>
using namespace std;
//instead of writing same data type name again and again we use alias
typedef unsigned int uint;
typedef unsigned long long ll;
using decimal = double;
int main(){
    uint age =20; //uint is a new alias of int
    cout<<age;
     ll population = 9000000000ULL;
    cout << population << '\n';
    decimal PI = 3.1415335904584;
    cout << PI << '\n';
    decimal price=4543.3;
    cout<<price;
    return 0;
}