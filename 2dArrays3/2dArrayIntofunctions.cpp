#include<iostream>
#include<vector>
using namespace std;
void change(int a[]){  // in 1d array , size not important to give.
    a[0] = 9;
}
void change2D(int arr[3][3]){ // in 2d array size must be given while passing to functions.
    arr[0][0] = 100;
}
int main(){
    // int a[3] = {1,2,3};
    // cout<<a[0]<<endl;
    // change(a);
    // cout<<a[0]<<endl;
    int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    cout<<arr[0][0]<<endl;;
    change2D(arr);   
    cout<<arr[0][0]<<endl;
}