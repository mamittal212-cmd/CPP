#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
//   string str = "i am in chandigarh";
//   cout<<str.size(); //str.length()
//   int len = str.length();

// string str = "abcd";
// cout<<str<<endl;
// str.push_back('e'); // only char can be pushed.
// str.push_back('f');
// str.push_back('g');
// cout<<str<<endl;

// string s = "manoj";
// cout<<s<<endl;
// s.pop_back();
// s.pop_back();
// cout<<s<<endl;

// string s = "abc";
// cout<<s<<endl;
// s ="asd" + s + "asd"; //add
// cout<<s<<endl;

string s = "abcdef"; // 0 1 2 3 4 5
cout<<s<<endl;
reverse(s.begin()+2,s.begin()+5);
cout<<s<<endl;
}