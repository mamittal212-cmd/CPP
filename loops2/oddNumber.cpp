// use of continue statement
#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=100;i++){
        if(i%2==0) continue;  // to skip the iteration when condition satisfied
        cout<<i<<endl;
    }
}