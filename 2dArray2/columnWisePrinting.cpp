#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter no. of rows : ";
    cin>>m;
    int n;
    cout<<"enter no of columns : ";
    cin>>n;
    int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    // print column wise
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[j][i]<<" ";
        }
    }
}