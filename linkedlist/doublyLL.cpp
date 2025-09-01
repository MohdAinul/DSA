#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* prev;
    node* next;

    node(int data){
        this->data = data;
        node* prev = nullptr;
        node* next = nullptr;
    }
};

void insertAtHead(node* &head,node* &tail,int data){
    if (head == NULL){
        node* temp =new node(data);
        head= temp;
        tail= temp;
    }
    else{
         node* temp = new node(data);
         temp->next = head;
         head->prev = temp;
         head = temp;
    }
}

void insertAtTail(node* &head, node* &tail,int data){
    if (tail == NULL){
        node* temp = new node(data);
        head= temp;
        tail = temp;
    }
    else{
        node* temp = new node(data);
        tail->next =temp;
        temp->prev =tail;
        tail= temp;
    }
}

void insertAtPosition(node* &head,node* &tail,int position ,int data){
    if(position == 1){
        insertAtHead(head,tail,data);
        return;
    }
    node* temp = head;
    int cnt =1;
    while (cnt < position-1 ){
        temp = temp->next;
        cnt++;
    }
    if (temp->next == NULL){
        insertAtTail(head,tail,data);
        return;
    }
    node* nodeToinsert = new node(data);
    nodeToinsert->next =temp->next;
    temp->next->prev=nodeToinsert;
    temp->next =nodeToinsert;
    nodeToinsert->prev=temp;
}

void deleteNode(node* &head, int position){
    if(position == 1 ){
        node* temp = head;
        temp->next->prev =NULL;
        head = temp->next;
        temp->next = NULL;
        delete temp;
    }
    else{
        node* curr = head;
        node* prev= NULL;

        int cnt = 1;
        while(cnt < position ){
            prev= curr;   
            curr = curr->next;
            cnt++;
        }
    
     curr->prev = NULL;
     prev->next = curr->next;
     curr->next = NULL;
    }
}

void print(node* &head){
    node* temp = head;
    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}


int main(){
    node* head=new node(17);
    //node* tail=new node(20);
    node* tail = head;
    insertAtHead(head,tail,19);
   //nsertAtHead(head,19);
    //print(head);
   // insertAtTail(head,tail,12);
   // insertAtTail(head,tail,56);
   insertAtPosition(head,tail,2,300);
   deleteNode(head,2);
   print(head);

    return 0;
}

