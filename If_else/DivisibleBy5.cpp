#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    if(n%5==0){
        cout<<"DIVISIBLE BY 5";
    }
    else{
        cout<<"NOT DIVISIBLE BY 5";
    }
}