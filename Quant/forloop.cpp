#include<iostream>
using namespace std;
int main(){
    //we use for loop when we already know about the repetation
    //for(intialization;condition;update)

    for(int i=0;i<=5;i++){
        cout<<"Happy New Year!";
    }

    for(int i=1;i<=10;i++){
        cout<<i<<'\n';
    }
    for(int i=1;i<=10;i+=3){
        cout<<i<<'\n';
    }
    for(int i=10;i>=1;i-=2){
        cout<<i<<'\n';
    }
    
    return 0;
}