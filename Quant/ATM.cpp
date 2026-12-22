#include<iostream>
#include<string>
using namespace std;
int main(){
    int balance=10000;
    int amount;
    int attempts=0;
    
    cout<<"Enter the Amount: ";
    cin>>amount;

    while((amount<=0 || amount>balance)&& attempts<3){

        cout<<"Invalid withdrawal amount!\n";

        attempts++; 

        if(attempts==3){
            cout<<"No attempts remaing.Transaction cancelled.\n";
        }
        else{
            cout<<"Remaining attempts: "<<3-attempts<<'\n';
             cout<<"Enter the Amount again: ";
             cin>>amount;
        }
    }
    if(amount>0 && amount<=balance){
        cout<<"Withdrawal amount is:"<<amount<<'\n';
        balance=balance-amount;
        cout<<"Remaining balance: "<<balance<<'\n'; 
    }
    else{
        cout<<"Transation failed: " ;
    }
        return 0;


}