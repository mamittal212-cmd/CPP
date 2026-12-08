#include<iostream>
using namespace std; 

void fun(int n){
    if(n==0)return;
    cout<<"With great powers, comes great responsibility."<<endl;
    fun(n-1);
    
}
int main(){
    int n;
    cout<<"Enter  a number : ";
    cin>>n;
    fun(n);
}
