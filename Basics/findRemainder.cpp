#include<iostream>
using namespace std;
int main(){
    int a = 14;  // dividend
    int b = 3;   // divisor
    int q = a/b; // quotient
    int r; // r is remainder
    // a = (b*q) + r 
    r = a - (b*q);
    cout<<r;
}