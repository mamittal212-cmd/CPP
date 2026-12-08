//  && -> "logical AND"
//  || -> "logical OR"
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number : ";
    cin>>n;
    if(n>99 && n<1000){
        cout<<"THREE DIGIT NUMBER";
    }
    else{
        cout<<"NOT A THREE DIGIT NUMBER";
    }
}