#include<iostream>
using namespace std;
int balance=1000;
void deposit(int amount){
    if(amount>0){
        balance+=amount;
    }else{
        cout<<"Check Amount Again.\n";
    }
}
void withdrawal(int amount){
    if(amount>0 && amount<=balance){
        balance -= amount;
    }else{
        cout<<"Invalid Amount\n";
    }
}
void showbalance(){
    cout<<"Balance: "<<balance<<'\n';
}
int main(){
    int depositAmount,withdrawalAmount;
    cout<<"Enter the Deposit Amount: ";
    cin>> depositAmount;
    deposit(depositAmount);

    cout<<"Enter the Amount Want to Withdrawal: ";
    cin>>withdrawalAmount;
    withdrawal(withdrawalAmount);

    showbalance();
    return 0;
}