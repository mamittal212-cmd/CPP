#include<iostream>
using namespace std;
int main(){
    int sp,cp;
     cout<<"enter cost price : ";
    cin>>cp;
    cout<<"enter selling price : ";
    cin>>sp;
    if(cp>sp){
        cout<<"LOSS = "<<cp-sp;
    }
    if(sp>cp){ 
        cout<<"PROFIT = "<<sp-cp;
    }
    if(sp==cp){
        cout<<"neither profit nor loss.";     
    }
}