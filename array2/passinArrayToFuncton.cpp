#include<iostream>
using namespace std; 
void display(int a[],int size){ // size dene ki jrurt nhi ( a[isme] )
    for(int i=0;i<=size;i++){
        cout<<a[i]<<" ";
    }
}
void change(int b[]){   // int* b --> here a,b is a pointer which stores the address of array's 1st element

    b[0] = 100;
}
int main(){
    int arr[] = {1,4,2,7,4};
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<<size<<endl;
    // accessing the elements of array in another function
    // updation,pass by value / reference ?
    
    display(arr,size);  // arr is passed as address
    cout<<endl;
    change(arr);
    display(arr,size);
}