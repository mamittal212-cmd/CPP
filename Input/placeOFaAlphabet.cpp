#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter a alphabet : ";
    cin>>ch;
    int x = int(ch);
    int p = x-64;
    cout<<"the place is : "<<p;
}
