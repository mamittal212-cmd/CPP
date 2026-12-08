#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"enter no of rows: ";
    cin>>m;
    int n;
    cout<<"enter no of columns: ";
    cin>>n; 
    int arr[m][n];
    for(int i=0;i<=m-1;i++){   // rows
        for(int j=0;j<=n-1;j++){  //columns
            cin>>arr[i][j];
        }
    }    
    cout<<endl;
    // printing transpose
    for(int j=0;j<=n-1;j++){
        for(int i=0;i<=m-1;i++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

}