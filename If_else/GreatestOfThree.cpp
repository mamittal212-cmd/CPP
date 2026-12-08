#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter 1st number : ";
    cin>>a;
    cout<<"enter 2nd number : ";
    cin>>b;
    cout<<"enter 3rd number : ";
    cin>>c;
    if(a>b && a>c){
        cout<<a<<" is greatest";
    }
    if(b>a && b>c){
        cout<<b<<" is greatest";
    }
    if(c>b && c>a){
        cout<<c<<" is greatest";
    }
}