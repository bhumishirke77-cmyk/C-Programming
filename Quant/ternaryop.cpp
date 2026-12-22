#include<iostream>
using namespace std;
int main(){
    int a=25;
    int b=40;

    int largest = (a>b)? a:b; // condition is false thats why after : operator we get b means false
    cout<<largest;

    int marks=72;
    string result=(marks>=90) ? "Excellent":
                  (marks>=60) ? "Good":
                  "Needs Improvement";
    cout<<result;
}