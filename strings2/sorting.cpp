#include<iostream>
#include<string>
#include<algorithm>  // for sort function
using namespace std;
int main(){
    string s;
    getline(cin,s);
    sort(s.begin(),s.end()); // ascii values ke order me sort karke de dega
    cout<<s;
} 