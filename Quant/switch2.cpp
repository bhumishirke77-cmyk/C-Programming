#include<iostream>
using namespace std;
int main(){
    int day;
    cout<<"Choose Number(1-7): ";
    cin>>day;
    switch(day){
        case 1:
         cout<<"Monday";
         break;
        case 2:
        cout<<"Tuesday";
        break;
        case 3:
        cout<<"Wednesday";
        break;
        case 4:
        cout<<"Thursday";
        break;
        case 5:
        cout<<"Friday";
        break;
        case 6:
        cout<<"Saturday";
        break;
        case 7:
        cout<<"Sunday";
        break;
        default:
        cout<<"Invalid Choice";
    }
    if(day>=1 && day<=7){
        if(day==4){
        cout<<"Meeting will be conducted";
    }
    else{
        cout<<'\n'<<"Meeting is cancelled";
    }

    }
return 0;
   
}