#include<iostream>
using namespace std;
// method 1 (parameterised)
void sum1toN(int sum,int n){
    if(n==0){
        cout<<sum<<endl;
        return;
    }
    sum1toN(sum+n,n-1);
}
//method 2  (same as factorial) ref. factRec.cpp
int sum2(int n){
    if(n==0) return 0;
    int ans = n + sum2(n-1);
    return ans;
}

// main function
int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;
   // sum1toN(0,n);
    cout<<sum2(n);
}
