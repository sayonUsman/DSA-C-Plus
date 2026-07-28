#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int val;
        Node* next;

    Node(int val){
        this->val = val;
        this->next=NULL;
    }
};


void insert_at_tail(Node* &head, Node* &tail, int val){
    Node* newNode = new Node(val);

    if(head==NULL){
        head=newNode;
        tail=newNode;
    }
    else{
        tail->next = newNode;
        tail=newNode;
    }
};

void printLL( Node* head){
     while(head!=NULL){
        cout << head->val<< endl;
        head=head->next;
    }
};

int main(){
    // Node* head = NULL;
    // Node* tail = NULL;

    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* d = new Node(50);
    Node* tail = new Node(60);

    head->next=a;
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=tail;

    insert_at_tail(head, tail, 70);

    printLL(head);
    cout << "Head-> " << head->val << endl;
    cout << "Tail-> " << tail->val << endl;
    
    return 0;
}
