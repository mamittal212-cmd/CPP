#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    int r = 0; //reverse
    int last_digit = 0;
    while(n>0){
        r*=10;
        last_digit = n%10;
        r+=last_digit;
        n/=10;
    }
    cout<<"the reverse is : "<<r;
}
