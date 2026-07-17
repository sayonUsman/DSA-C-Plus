// //simple way
// #include<bits/stdc++.h>
// using namespace std;

// class Node{
//     public:
//         int val;
//         Node* next;
// };

// int main(){
//     Node a, b, c, d;

//     a.val=10;
//     b.val=20;
//     c.val=30;
//     d.val=40;

//     a.next=&b;
//     b.next=&c;
//     c.next=&d;
//     d.next=NULL;

//     cout << a.val<< endl;
//     cout << a.next->val<< endl;
//     cout << a.next->next->val<< endl;
//     cout << a.next->next->next->val<< endl;

//     return 0;
// }



// // node with constructor
// /*In C++, a constructor is a special member function of a class that is executed automatically whenever you create (instantiate) an object of that class.
// Its primary purpose is to initialize the object's data members and set up the initial state of the object. */

// #include<bits/stdc++.h>
// using namespace std;

// class Node{
//     public:
//         int val;
//         Node* next;

//     Node(int val){
//         this->val = val;
//         this->next=NULL;
//     }
// };

// int main(){
//     Node a(10), b(20), c(30), d(40);
//     a.next=&b;
//     b.next=&c;
//     c.next=&d;

//     cout << a.val<< endl;
//     cout << a.next->val<< endl;
//     cout << a.next->next->val<< endl;
//     cout << a.next->next->next->val<< endl;

//     return 0;
// }



// dynamic node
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

int main(){
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* d = new Node(50);
    Node* tmp = head;

    head->next=a;
    a->next=b;
    b->next=c;
    c->next=d;

    while(tmp!=NULL){
        cout << tmp->val<< endl;
        tmp=tmp->next;
    }

    return 0;
}
