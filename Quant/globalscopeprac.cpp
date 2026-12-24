#include<iostream>
using namespace std;
int x = 10;  // Global x

void first() {
    int x = 20;  // Naya local x
    x = 30;      // Local x change hua
    cout << x << '\n';
}

int main() {
    first();
    cout << x << '\n';
    return 0;
}