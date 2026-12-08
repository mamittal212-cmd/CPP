#include<iostream>
using namespace std;
class Student{  
    public:
    string name; 
    int rno;       
    float gpa;  
    Student(){ // DEFAULT CONSTRUCTOR (used here to handle student 2 initialization.)

    }
    Student(int r){
         rno = r;
    }
    Student(string s,int r){   //  parameterized constructor
        name = s;
        rno = r;
    }
    Student(string s,int r,float g){   //  parameterized constructor
        name = s;
        rno = r;
        gpa = g;
    }

     Student(int r,float g,string s){   //  parameterized constructor
        name = s;
        rno = r;
        gpa = g;
    }

    
};
int main(){
    Student s1("Manoj Mittal",76);  
    // s1.name = "Manoj Mittal";
    // s1.rno = 76;
    s1.gpa = 9.1; 

    Student s2;
    s2.name = "Anirudh";
    s2.rno = 88;
    s2.gpa = 7.7; 

    Student s3("Gagan",13,9.2);
    Student s5(34,5.3,"Harish");
    Student s4(45);

    Student s6 = s1;  // (DEEP COPY)
    s6.name = "Manish";

    Student s7(s1);  //  copy constructor -- DEEP COPY
    s7.name = "Vijay";

    cout<<s1.name<<" "<<s1.gpa<<" "<<s1.rno<<endl;
    cout<<s2.name<<" "<<s2.gpa<<" "<<s2.rno<<endl;
    cout<<s3.name<<" "<<s3.gpa<<" "<<s3.rno<<endl;
    cout<<s5.name<<" "<<s5.gpa<<" "<<s5.rno<<endl;
    cout<<s6.name<<" "<<s6.gpa<<" "<<s6.rno<<endl;
    cout<<s7.name<<" "<<s7.gpa<<" "<<s7.rno<<endl;

}