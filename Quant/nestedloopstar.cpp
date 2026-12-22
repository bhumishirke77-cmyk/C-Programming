#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=3;i++){
        for(int j=1;j<=3;j++){ //i=1 peh j=1;j=2;j=3; display honge then j=4 condition is false then it will stop and go for another i value
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=1;i<=3;i++){
        for(int j=1;j<=i;j++ ){
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=1;i<=3;i++){
        for(int j=3;j>=i;j--){
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=1;i<=3;i++){
        for(int j=1;j<=3-i;j++){ //for printing spaces
            cout<<"  ";
        }
        for(int j=1;j<=i;j++){ // for printing *.
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int i=1;i<=4;i++){
        for(int j=1;j<=4-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=2*i-1;j++){
            cout<<"* "; // use 2*i-1 not because of the spaces but we need centered pyramid needs an odd number of stars in each row.
        }
    }
    for(int i=1;i<=4;i++){

    for(int j=1;j<=i-1;j++){
        cout<<"  ";
    }

    for(int j=1;j<=2*(4-i)+1;j++){
        cout<<"* ";
    }

    cout<<endl;
    }
    for(int i=1;i<=4;i++){
        for(int j=1;j<=4;j++){
            if(i==1 || i==4 || j==1 || j==4){
                cout<<"* ";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    

    
    
}