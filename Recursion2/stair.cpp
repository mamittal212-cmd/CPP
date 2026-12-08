#include<iostream>
using namespace std;
int stair(int n){
    if(n==1) return 1;
    if(n==2) return 2;
    return stair(n-1) + stair(n-2);
}
int jump3(int n){
    if(n==1) return 1;
    if(n==2) return 2;
    if(n==3) return 3;
    return stair(n-1) + stair(n-2) + stair(n-3); 
}
int main(){
    int n;
    cout<<"No. of stairs : ";
    cin>>n;
   //cout<<"The no. of ways to climb "<<n<<" stairs are : "<<stair(n);
    cout<<"The no. of ways to climb "<<n<<" stairs are : "<<jump3(n);

}