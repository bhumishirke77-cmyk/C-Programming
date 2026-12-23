// A function is a resualbe block of code that performs a specific task. It can take inputs, process them, and return an output. Functions help in organizing code, making it more readable and maintainable. They can be defined by the user or built into the programming language.
//with function we can write function once and call it whenever we want.

#include<iostream>
using namespace std;

void happyBirthday(){
    cout<<"Happy Birthday\n";
    cout<<"Have a wonderful day\n";
}
void greet(){
    string name;
    cout<<"Enter your name: ";
    cin>>name;
    cout<<"Hello "<< name <<"!";
}
void passing(string name){
    cout<<"Hello"<< name<<" !\n";
}
void add(int a,int b){
    cout<<a+b<<'\n';
}
void adds(long long a,long long b){
    cout<<a+b<<'\n';
}
int mul(int a,int b){ // can return the result
    return a*b;
}
int square(int num){
    return num*num;
}
int cube(int num){
    return num*num*num;
}
int main(){
    happyBirthday();
    greet();
    passing("Bhumi");
    add(2,3);
    adds(857049350342,84573934597432);
    int result=mul(3,4);
    cout<<result<<'\n';
    cout<<square(5)+square(5)<<'\n';
    cout<<cube(5)+cube(3);

    return 0;

}