#include<iostream>
using namespace std;
int power(int a,int b){
   if(b==0) return 1;
   int ans = a * power(a,b-1);
   return ans;
}
int main(){
    int a,b;
    cout<<"enter base: ";
    cin>>a;
    cout<<"enter exponent: ";
    cin>>b;
    cout<<a<<" raised to power "<<b<<" is "<<power(a,b);
}