#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node * prev;
    Node * next;

    Node (int val){
        data=val;
        prev=NULL;
        next=NULL;
    }
};


void insertAtHead(Node* &head,int val){
    Node* newNode=new Node(val);
    if(head==NULL){
        head=newNode;
        return;
    }
    newNode->next=head;
    head->prev=newNode;
    head=newNode;
}

void insertAttail(Node* &head,int val){
    Node* newNode=new Node(val);
    if(head==NULL){
        head=newNode;
        return;
    }
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->prev=temp;
}

void insertAfter(Node* &head,int val,int key){
    Node* newNode=new Node(val);
    if(head==NULL){
        head=newNode;
        return;
    }
    Node* temp=head;
    while(temp!=NULL && temp->data!=key){
        temp=temp->next;
    }
    newNode->next=temp->next;
    temp->next=newNode;
    newNode->prev=temp;
}

void insertBefore(Node* &head,int val,int key){
    Node* newNode=new Node(val);
    if(head==NULL){
        return;
    }
    Node* temp=head;

    while(temp!=NULL && temp->data!=key){
        temp=temp->next;
    }
    if(temp==NULL) return;
    if (temp == head) {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
        return;
    }

    newNode->prev = temp->prev;
    newNode->next = temp;
    temp->prev->next = newNode;
    temp->prev = newNode;
}

void display(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main(){
    Node* head = NULL;

    insertAtHead(head, 10);
    insertAtHead(head, 20);
    insertAtHead(head, 30);
    insertAttail(head,40);
    insertAfter(head,50,20);
    insertBefore(head,50,20);

    display(head);
    return 0;
}