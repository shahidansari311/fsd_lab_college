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

void insertAfter(Node* &head,int val,int key){
    Node* newNode=new Node(val);
    if(head==NULL) return;
    Node* temp=head;
    while(temp->data!=key && temp!=NULL){
        temp=temp->next;
    }
    if(temp == NULL) return;

    newNode->next=temp->next;
    temp->next=newNode;
}

void insertBefore(Node* &head,int val,int key){
    Node* newNode=new Node(val);
    if(head==NULL) return;
    if (head->data == key){
        insertAtHead(head,val);
        return;
    }
    Node * temp=head;
    while(temp->next!=NULL && temp->next->data!=key){
        temp=temp->next;
    }
    if (temp->next == NULL) return;
    newNode->next=temp->next;
    temp->next=newNode;
}

int main(){

    // Node * first=new Node(10);
    // Node * first=NULL;
    // // Node * second=new Node(20);
    // // Node * third=new Node(30);
    // // Node * fourth=new Node(40);

    // // first->next=second;
    // // second->next=third;
    // // third->next=fourth;
    // // insertAtHead(first,90);
    // insertAtEnd(first,60);
    // cout<<"Printing LL"<<endl;
    // display(first);

    Node* head = new Node(10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);

    insertAfter(head, 25, 20); 
    display(head);
    return 0;
}