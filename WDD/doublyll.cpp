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

// void deletestart(Node* &head){
//     if(head==NULL) return;
//     if(head->next==head){
//         delete head;
//         head=NULL;
//         return;
//     }
//     Node* temp=head;
//     while(temp->next!=head){
//         temp=temp->next;
//     }
//     Node* a=head;
//     temp->next=head->next;
//     head->next->prev=temp;
//     head=head->next;
//     delete a;
// }

void deletestart(Node* &head){
    if(head==NULL) return;
    Node* temp=head;
    head=head->next;
    if(head!=NULL)
        head->prev=NULL;
    delete temp;
}

void deleteEnd(Node* &head){
    if(head==NULL){
        return;
    }
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->prev->next=NULL;
    delete temp;
}

void deleteAtAny(Node* head,int key){
    if(head==NULL) return;
    Node* temp=head;
    while(temp!=NULL && temp->data!=key){
        temp=temp->next;
    }
    temp->prev->next=temp->next;
    delete temp;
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
    deletestart(head);
    deleteEnd(head);
    deleteAtAny(head,20);

    display(head);
    return 0;
}