#include<iostream>
using namespace std;
int main(){
    int num1;  // NOT NECESSARY TO USE VARIABLE IF DECLARED.. 
    int p = 5;
    int q = 10;
    p+= q -= p;  // RIGHT TO LEFT IN ASSIGNMENT OPERATOR
    cout<<p<<" "<<q;
}
 