#include<iostream>
using namespace std;
int main(){
    for(int i=0;i<=20;i+=2){
        cout<<i<<'\n'; //prints even as i starts with 0
    }
    for(int i=1;i<=20;i+=2){
        cout<<i<<'\n'; //prints odd as i starts with 1
    }
    int sum=0;
    for(int i=1;i<=20;i++){
        sum=sum+i;
    }
    cout<<sum;
    int n;
    int factorial=1;

    cout<<"Enter the number: ";
    cin>>n;

    for(int i=1;i<=n;i++){
        factorial=factorial*i;
    }
    cout<<factorial;

    int s=0;
    int num=1234;

    while(num>0){
        int digit=num%10; //gives last number like in 1st iteration we get 4
        s=s+digit;
        num=num/10; //remove last element
    }
    cout<<"Sum of digit: "<<s<<'\n';
    return 0;
}