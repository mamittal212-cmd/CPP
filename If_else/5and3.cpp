#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    if(n%3==0 && n%5==0){
        cout<<"DIVISIBLE BY 5 AND 3";
    }
    else{
        cout<<"NOT DIVISIBLE BY 5 AND 3";
    }
}