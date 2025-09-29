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

int main(){

    Node * first=new Node(10);
    Node * second=new Node(20);
    Node * third=new Node(30);
    Node * fourth=new Node(40);

    first->next=second;
    second->next=third;
    third->next=fourth;

    cout<<"Printing LL"<<endl;
    display(first);
    return 0;
}