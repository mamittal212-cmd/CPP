#include<iostream>
using namespace std;
int main(){
   // int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}}; // yha rows no. na dein to chalega but column no. should be mentioned.
   int arr[3][3] = {1,2,3,4,5,6,7,8,9};  //same baat hai.
   for(int i=0;i<=2;i++){  // i is row.
    for(int j=0;j<=2;j++){  // j is column.
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
   }
}