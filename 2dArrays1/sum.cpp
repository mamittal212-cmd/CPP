#include<iostream>
using namespace std;
int main(){
   int m;
   cout<<"enter no of rows: ";
   cin>>m;
   int n;
   cout<<"enter no of columns: ";
   cin>>n;
   // the order should be same for matrix addition.
    int arr[m][n];
    for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            cin>>arr[i][j];
        }
    }
    //sum
    int sum = 0;
    for(int i=0;i<=m-1;i++){
        for(int j=0;j<=n-1;j++){
            sum += arr[i][j];
        }
    }
    cout<<"the sum of array elements is : "<<sum;


}