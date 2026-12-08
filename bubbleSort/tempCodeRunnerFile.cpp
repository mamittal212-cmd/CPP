// #include<iostream>
// #include<string>
// #include<algorithm>
// using namespace std;
// int main(){
//     string s = "AZYZXBDXJK";
//     string str;
//     for(int i=0;i<s.size();i++){
//         if(s[i]>='X'){
//             str.push_back(s[i]);
//         }
//     }
//     sort(str.begin(),str.end());
//     cout<<str;
// }


#include<iostream>
using namespace std;
int main(){
    int arr[] = {5,0,1,2,0,0,4,0,3};
    int n = 9;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1;i++){
            if(arr[i]==0){
                int temp = arr[i];
                arr[i] = arr[i+1];
                arr[i+1] = temp;
            }
        }
    } 
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}