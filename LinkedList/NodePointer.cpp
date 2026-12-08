#include<iostream>
using namespace std;
class Node{ // Linked List Node
public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

void display(Node* head){
    while(head!=NULL){
        cout<<head->val<<" ";
        head = head->next;
    }
    cout<<endl;
}

void revDisplay(Node* head){
    if(head==NULL) return;  // base case
    revDisplay(head->next);  // call
    cout<<head->val<<" ";    // kaam
}

void displayRec(Node* head){
    if(head==NULL) return;  // base case
    cout<<head->val<<" ";   // kaam
    displayRec(head->next); // call
}
void insertAtEnd(Node* head,int val){
    Node* t = new Node(val);
    while(head->next!=NULL) head = head -> next;
    head -> next = t;
}
   
int size(Node* head){
    Node* temp = head;
    int n = 0;
    while(temp!=NULL){
        n++;
        temp = temp->next;
    }
    return n;
    
    
}
int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

     display(a);

    // cout<<size(a);
    // cout<<endl;
    // displayRec(a);
    // cout<<endl;
    // revDisplay(a);
}