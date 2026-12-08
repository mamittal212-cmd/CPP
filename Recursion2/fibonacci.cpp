#include<iostream>
using namespace std;
// 1 1 2 3 5 8 13 21 34 55 89 144...
int fibo(int n){
    if(n== 1 || n==2) return 1;
    return fibo(n-1) + fibo(n-2);
     
}
int main(){
    int n;
    cout<<"Enter the no. : ";
    cin>>n;
    cout<<fibo(n);
}