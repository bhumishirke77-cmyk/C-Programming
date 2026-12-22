#include<iostream>
using namespace std;

int main(){
    // hollow right angled triangle

    for(int i=1;i<=4;i++){
        for(int j=1;j<=4;j++){ // i =1 and then j=1 same condition * will print.
            if(i==4 || i==j ||j==1){
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
   