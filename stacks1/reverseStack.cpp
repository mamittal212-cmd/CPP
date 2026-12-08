#include<iostream>
#include<stack>
using namespace std;
void print(stack <int> st){
     stack <int> temp;
    while(st.size()>0){
        cout<<st.top()<<" ";
        temp.push(st.top());
        st.pop();
    }
    // putting elements back from temp to st
    while(temp.size()>0){
        st.push(temp.top());
        
        temp.pop();
    }
    cout<<endl<<st.top();
}
int main(){
    stack <int> st;
    st.push(10);  
    st.push(20);  
    st.push(30);  
    st.push(40);  
    st.push(50);  
    stack<int> gt;
    stack<int> rt;
    // empty st into gt
    while(st.size()>0){
        gt.push(st.top());
        st.pop();
    }

    // empty gt in rt
    while(gt.size()>0){
        rt.push(gt.top());
        gt.pop();
    }

    // again fill st 
    while(rt.size()>0){
        st.push(rt.top());
        rt.pop();
    }
    cout<<endl;
    print(st);
} 