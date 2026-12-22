#include<iostream>
#include<string>
using namespace std;
int main(){
    string password;
    int attempt=0;

    while(password!="1234" && attempt<3){
        cout<<"Enter password ";
        cin>>password;

        attempt++;

        if(password=="1234"){
            cout<<"Correct Password!"<<'\n';
        }
        else{
            cout<<"Incorrect password ! TRY AGAIN"<<'\n';
            cout<<"Attempts remaining: "<<3-attempt<<'\n';
        }
    }
    if(password=="1234"){
        cout<<"Access Granted";
    }
    else{
        cout<<"To many attempts!";
    }
return 0;
}