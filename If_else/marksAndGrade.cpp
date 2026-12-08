#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter an integer : ";
    cin>>n;
    // if(n>=91){
    //     cout<<"EXCELLENT";
    // }
    // else{
    //     if(n>=81){
    //         cout<<"VERY GOOD";
    //     }
    //     else{
    //         if(n>=71){
    //             cout<<"GOOD";
    //         }
    //         else{
    //             if(n>=61){
    //                 cout<<"CAN DO BETTER";
    //             }
    //             else{
    //                 if(n>=51){
    //                     cout<<"AVERAGE";
    //                 }
    //                 else{
    //                     if(n>=41){
    //                         cout<<"BELOW AVERAGE";
    //                     }
    //                     else{
    //                         cout<<"FAIL";
    //                     }
    //                 }
    //             }
    //         }
    //     }
    // }
    if(n>=91){
        cout<<"excellent";
    }
    else if(n>=81){
        cout<<"very good";
    }
    else if(n>=71){
        cout<<"good";
    }
    else if(n>=61){
        cout<<"can do better ";
    }
    else if(n>=51){
        cout<<"average";
    }
    else if(n>=41){
        cout<<"below average";
    }
    else{
        cout<<"fail";
    }
}
