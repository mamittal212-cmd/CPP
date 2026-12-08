// STL --> standard temporary library.

#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack <int> st;  // empty stack is ready.
    st.push(10);  
    st.push(20);  
    st.push(30);  
    st.push(40);  
    st.push(50); 

    // printing in reverse order -> emptying the stack.. 
    // while(st.size()>0){
    //     cout<<st.top()<<" ";
    //     st.pop(); // these elements are getting lost.. 
    //}

    // we are using extra stack
    // stack <int> temp;
    // while(st.size()>0){
    //     cout<<st.top()<<" ";
    //     temp.push(st.top());
    //     st.pop();
    // }
    // // putting elements back from temp to st
    // while(temp.size()>0){
    //     st.push(temp.top());
    //     temp.pop();
    // }
    // cout<<endl<<st.top();

    // to print in normal order as elements are inserted in the "st" .
    stack <int> temp;
    while(st.size()>0){
        temp.push(st.top());
        st.pop();
    }
    // putting elements back from temp to st
    while(temp.size()>0){
        st.push(temp.top());
        cout<<st.top()<<" ";
        temp.pop();
    }
    cout<<endl<<st.top();
}


