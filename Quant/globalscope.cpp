#include<iostream>
using namespace std;
int x=10;
void first(){
    x=20;
    cout<<x<<'\n';
}
int main(){
    first();
    cout<<x<<'\n';
    return 0;

}