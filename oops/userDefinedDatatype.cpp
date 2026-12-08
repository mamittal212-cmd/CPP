#include<iostream>
using namespace std;
class Student{  // Student is a new data type (class creation)
public:
    string name; // attributes
    int rno;     //     of     
    float gpa;   //   class
};
int main(){
    Student s1;  // object
    s1.name = "Manoj Mittal";
    // s1.rno = 76;
    s1.gpa = 9.1; 
    cin>>s1.rno;  // can also take input.
    
     Student s2;
    s2.name = "Anirudh";
    s2.rno = 88;
    s2.gpa = 7.7; 
    
    cout<<s1.name<<" "<<s1.gpa<<" "<<s1.rno<<endl;
    cout<<s2.name<<" "<<s2.gpa<<" "<<s2.rno<<endl;

}