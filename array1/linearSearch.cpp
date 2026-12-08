
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array : ";
    cin>>n;
    int arr[n];
    // input
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"enter the element you want so search : ";
    cin>>x;
    // search
    // check mark
    bool flag = false; // false -> not present
   for(int i=0;i<=n-1;i++){
    if(arr[i]==x){
         flag = true;
         break;
    }
   }
   if(flag==true) cout<<"element found";
   else cout<<"404 element not found";
}
