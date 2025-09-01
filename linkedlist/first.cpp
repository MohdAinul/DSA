#include<iostream>
using namespace std;
#include<vector>

class Node{
    public:
    int data;
    Node* next;
    public:
    Node(int data1 , Node* next1){
        data = data1;
        next = next1;
    }
    public:
    Node(int data1){
        data=data1;
        next =nullptr;
    }
};

Node* convertArrintoLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for (int i =1; i< arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover-> next = temp;
        mover=temp;
    }
    return head;

}



Node* removeHead(Node* head){
    if(head==NULL) return head;
    Node* temp= head;
    head= head->next;
    delete temp;
    return head;
}

Node* removeTail(Node* head){
    if (head==NULL || head-> next==NULL) return NULL;
    Node* temp= head; 
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=nullptr;
    return head;
}


void print(Node* head)
{
    while(head!=NULL){
        cout<< head->data<< " ";
        head=head->next;
    }
    cout<<endl;
}

int main(){
    vector<int> arr={12,2,3,4,5};
    //Node* y= new Node(arr[0],nullptr);
    //cout<< y->data;
    Node* head = convertArrintoLL(arr);
    //cout<<head->data;

    head= removeHead(head);
    head= removeTail(head);
    print(head);
    
}