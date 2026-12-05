#include <iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};

Node* head=NULL;

void insertionBeggening(int value){
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void insertionEnd(int value){
    Node* newNode=new Node();
    newNode->data=value;
    newNode->next=NULL;

    if(head=NULL){
        head=newNode;
        return ;
    }
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
}

void insertBefore(int value,int target){
    if(head==NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    if(head->data==target){
        insertionBeggening(value);
        return;
    }
    Node* temp=head;
    while(temp->next!=NULL && temp->next->data!=target){
        temp=temp->next;
    }
    if(temp->next==NULL){
        cout<<"Target not found"<<endl;
        return;
    }

    Node* newNode=new Node();
    newNode->data=value;
    newNode->next=temp->next;
    temp->next=newNode;


}

void insertAfter(int target, int value)
{
    Node* temp = head;

    while (temp != NULL && temp->data != target)
        temp = temp->next;

    if (temp == NULL)
    {
        cout << "Target not found\n";
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteBeggening(){
    if(head==NULL){
        cout<<"List is empty"<<endl;
        return;
    }

    Node* temp=head;
    head=head->next;
    delete temp;

}

void deleteEnd(){
    if(head==NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    if(head->next==NULL){
        delete head;
        head=NULL;
        return;
    }
    Node* temp=head;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;

}

void deleteNode(int value){
    if(head==NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    if(head->data==value){
        deleteBeggening();
        return;
    }
    Node* temp=head;
    while(temp->next!=NULL && temp->next->data!=value){
        temp=temp->next;
    }
    if(temp->next==NULL){
        cout<<"Value not found"<<endl;
        return;
    }
    Node* nodeToDelete=temp->next;
    temp->next=nodeToDelete->next;
    delete nodeToDelete;
}

void searchNode(int value){
    Node* temp=head;
    int position=1;

    while(temp!=NULL){
        if(temp->data==value){
            cout<<"value found at postition :"<<position<<endl;
            return;
        }
        temp=temp->next;
        position++;
    }
    cout<<"Value not found"<<endl;
}

void display(){
    Node* temp=head;
    if(head==NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}

int main (){

}
