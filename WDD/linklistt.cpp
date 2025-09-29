#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * next;

    Node(int val){
        data=val;
        next=NULL;
    }
};

void display(Node* head){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

void insertAtHead(Node* &head,int val){
    Node * newNode=new Node(val);

    newNode->next=head;
    head=newNode;
}

void insertAtEnd(Node* &head,int val){
    Node* newNode=new Node(val);
    if(head==NULL){
        insertAtHead(head,val);
        return;
    }

    Node * temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
}

int main(){

    // Node * first=new Node(10);
    Node * first=NULL;
    // Node * second=new Node(20);
    // Node * third=new Node(30);
    // Node * fourth=new Node(40);

    // first->next=second;
    // second->next=third;
    // third->next=fourth;
    // insertAtHead(first,90);
    insertAtEnd(first,60);
    cout<<"Printing LL"<<endl;
    display(first);
    return 0;
}