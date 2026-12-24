#include<iostream>
#include<cstdlib>
#include<ctime>
#include<string>
using namespace std;
int main(){
    srand(time(NULL));
    int userchoice;
    int computerchoice=rand() %3+1;
    string winner;

    cout<<"1. Rock\n2. Paper\n3. Scissors\n";
    cout<<"Enter you choice: ";
    cin>>userchoice;
    cout<<"Computer Choice: "<<computerchoice<<'\n';

    switch(userchoice){
        case 1:
         if(computerchoice==1)
         winner="Tie\n";
         else if(computerchoice==2)
         winner="Computer Wins\n";
         else if(computerchoice==3)
         winner="User wins\n";
         break;


         case 2:
         if(computerchoice==1)
         winner="User Wins\n";
         else if(computerchoice==2)
         winner="Tie\n";
         else if(computerchoice==3)
         winner="Computer Wins\n";
         break;

         case 3:
         if(computerchoice==1)
         winner="Computer Wins\n";
         else if(computerchoice==2)
         winner="User Wins\n";
         else if(computerchoice==3)
         winner="Tie\n";

         break;

          default:
         winner="Invalid Choice\n";

    }
     cout<<"Result: "<<winner;
     return 0;
}