#include<iostream>
using namespace std;
int main(){
    int n =1;
    do{
        cout<<n<<'\n';
        n++;
    }while(n<=5);

    int a=10;
    do{
        cout<<a<<'\n';
    }while(a<5); // this will print only 10

    int i=1;
    do{
        cout<<i<<" ";
        i++;
    }while(i<=3);
    return 0;
}