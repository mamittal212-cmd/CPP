#include<iostream>
#include<string>
using namespace std;
int main(){
    // STRING IS MUTABLE IN C++ ..eX.

    // string str="manoj";
    // cout<<str<<endl;
    // str[2]='m';
    // cout<<str;

    string str = "eminem";
    cout<<str<<endl;
    for(int i=0;str[i]!='\0';i++){
        if(i%2==0) str[i] = 'a';
    }

    cout<<str<<endl;

}