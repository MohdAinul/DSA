#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;

    //constructor
    node(int data){
       this->data = data;
       this->next = nullptr;
    }

    //destructor
    ~node(){
        int value=this->data;
        //memory free
        if(this->next!=NULL){
            delete next;
            this->next=NULL;
        }
        cout<<"memory is free for node with data"<<value<<endl;
    }


};


void insertAtHead(node* &head,int d){
    //creating a new node
    node * temp= new node(d);
    temp->next =head;
    head = temp;
}

void insertAtTail(node* &tail,int d){
    node* temp=new node(d);
    tail->next=temp;
    tail=temp;
}

void insertAtPosition(node* &head,node* &tail,int position , int d){
    //inserting at start
    if (position==1){
        insertAtHead(head,d);
        return;
    }
    node* temp = head;
    int cnt=1;
    while ((cnt<position-1))
    {
        temp=temp->next;
        cnt++;
    }
    //inserting at tail
    if(temp->next==NULL){
        insertAtTail(tail,d);
        return;
    }
    node* nodeToInsert= new node(d);
    nodeToInsert->next=temp->next;
    temp->next=nodeToInsert;

    
}

void deleteNode(int position , node* &head){
    //delete first node
    if (position==1){
        node* temp=head;
        head=head->next;
        temp->next=NULL;
        //memory free
        delete temp;
    }
    else{

        //deleting any middle or last node
        node* prev=NULL;
        node* curr=head;

        int cnt=1;
        while(cnt < position){
            prev=curr;
            curr=curr->next;
            cnt++;
        }
        prev->next=curr->next;
        curr->next= NULL;
        delete curr;
    }
}

void print(node* &head){
    node* temp= head;
    while(temp!=NULL){
        cout<< temp->data<<" ";
        temp=temp->next;

    }
    cout << endl;
}

int main(){
   node* node1 = new node(10);
   //head point to node1
   node* head = node1;
   node* tail = node1;
   //print(head);
   //insertAtHead(head,14);
   //print(head);
   //node* tail=node1;
   //print(tail);
   //insertAtTail(tail,12);
   //print(tail);
   //insertAtTail(tail,12);
   //print(tail);
   insertAtPosition(head,tail,2,11);
   insertAtPosition(head,tail,3,18);
   insertAtPosition(head,tail,1,28);
   //insertAtPosition(head,tail,5,28);
   //print(head);
   //cout<< "head "<<head->data <<endl;
   //cout<< "tail "<<tail->data <<endl;
   deleteNode(1,head);
   return 0;
}